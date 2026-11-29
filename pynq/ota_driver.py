"""PYNQ-Z2 driver for the ota_axil_wrapper register map, plus MockWrapper to test it anywhere.

  OtaEngine(mmio)  mmio needs  read(offset) -> int  and  write(offset, value)   (pynq.MMIO has both)
  eng.load_key(key16)                       eng.begin(version, total)  -> response code
  eng.submit(index, ct, tag)  -> (code, plaintext or None)             eng.soft_reset()
  eng.state() -> dict(version, next, total, valid, complete)

Register map (byte offsets): see rtl/ota_axil_wrapper.v.  Words are little-endian, word 0 first.
MockWrapper is a Python model of that register map built on model/engine_ref.py.  It tests the
driver's register sequence against the documented map, NOT the RTL: the RTL is tested by tb_axi.
"""
import os
import sys
import time

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "model"))
import engine_ref as E

CTRL, STATUS, VERSION, TOTAL, INDEX, LEN = 0x00, 0x04, 0x08, 0x0C, 0x10, 0x14
ST_VERSION, ST_NEXT, ST_TOTAL = 0x18, 0x1C, 0x20
KEY, TAG, DATA, PLAIN = 0x40, 0x50, 0x80, 0xC0
BEGIN, SUBMIT, KEY_LOAD, SOFT_RESET, CLEAR = 1, 2, 4, 8, 16
PENDING, DONE, VALID, COMPLETE, PLAIN_VALID, ERROR = 1, 2, 1 << 8, 1 << 9, 1 << 10, 1 << 11
NAMES = E.NAMES


class OtaError(RuntimeError):
    pass


class OtaEngine:
    def __init__(self, mmio, timeout_s=1.0):
        self.m, self.timeout = mmio, timeout_s

    def _write_words(self, base, data, nwords):
        data = data.ljust(4 * nwords, b"\0")
        for i in range(nwords):
            self.m.write(base + 4 * i, int.from_bytes(data[4 * i:4 * i + 4], "little"))

    def _read_words(self, base, nwords):
        return b"".join(self.m.read(base + 4 * i).to_bytes(4, "little") for i in range(nwords))

    def _wait_done(self):
        t0 = time.time()
        while True:
            s = self.m.read(STATUS)
            if s & DONE and not s & PENDING:
                return s
            if time.time() - t0 > self.timeout:
                raise OtaError("timeout waiting for the engine (STATUS=0x%x)" % s)

    def _command(self, bit):
        self.m.write(CTRL, CLEAR)                  # clear done and the error flag
        self.m.write(CTRL, bit)
        s = self._wait_done()
        if s & ERROR:
            raise OtaError("a write arrived while a command was pending")
        return (s >> 4) & 0xF, s

    def load_key(self, key):
        assert len(key) == 16
        self._write_words(KEY, key, 4)
        self.m.write(CTRL, KEY_LOAD)

    def begin(self, version, total):
        self.m.write(VERSION, version)
        self.m.write(TOTAL, total)
        return self._command(BEGIN)[0]

    def submit(self, index, ct, tag):
        length = len(ct)
        self.m.write(INDEX, index)
        self.m.write(LEN, length)
        self._write_words(TAG, tag, 4)
        self._write_words(DATA, ct, 16)
        code, s = self._command(SUBMIT)
        if code <= E.COMPLETE and s & PLAIN_VALID:
            return code, self._read_words(PLAIN, 16)[:length]
        return code, None

    def soft_reset(self):
        self.m.write(CTRL, SOFT_RESET)
        time.sleep(0)                              # a few clocks; the wrapper holds reset for 2

    def state(self):
        s = self.m.read(STATUS)
        return dict(version=self.m.read(ST_VERSION), next=self.m.read(ST_NEXT), total=self.m.read(ST_TOTAL),
                    valid=bool(s & VALID), complete=bool(s & COMPLETE))


class MockWrapper:
    """Behavioural model of the register map (commands finish at once)."""
    def __init__(self):
        self.ref = E.EngineRef()
        self.reg = {VERSION: 0, TOTAL: 0, INDEX: 0, LEN: 0}
        self.key = bytes(16); self.tag = bytes(16); self.data = bytes(64)
        self.done = 0; self.code = 0; self.plain = bytes(64); self.plain_ok = 0; self.err = 0
        self.writes = self.reads = 0

    def write(self, off, val):
        self.writes += 1
        val &= 0xFFFFFFFF
        if off == CTRL:
            if val & SOFT_RESET:
                self.done = 0; self.plain_ok = 0
            else:
                if val & CLEAR:
                    self.done = 0; self.err = 0
                if val & KEY_LOAD:
                    self.ref.set_key(self.key)
                elif val & BEGIN:
                    self.code = self.ref.begin(self.reg[VERSION], self.reg[TOTAL])
                    self.done = 1; self.plain_ok = 0
                elif val & SUBMIT:
                    ln = self.reg[LEN]
                    code, pt = self.ref.submit(self.reg[INDEX], ln, self.data, self.tag)
                    self.code, self.done = code, 1
                    self.plain_ok = int(pt is not None)
                    self.plain = (pt or b"").ljust(64, b"\0")
        elif off in self.reg:
            self.reg[off] = val
        elif KEY <= off < KEY + 16:
            i = off - KEY
            self.key = self.key[:i] + val.to_bytes(4, "little") + self.key[i + 4:]
        elif TAG <= off < TAG + 16:
            i = off - TAG
            self.tag = self.tag[:i] + val.to_bytes(4, "little") + self.tag[i + 4:]
        elif DATA <= off < DATA + 64:
            i = off - DATA
            self.data = self.data[:i] + val.to_bytes(4, "little") + self.data[i + 4:]

    def read(self, off):
        self.reads += 1
        r = self.ref
        if off == STATUS:
            return (self.err << 11) | (self.plain_ok << 10) | (int(r.complete) << 9) | (int(r.valid) << 8) | \
                   (self.code << 4) | (self.done << 1)
        if off in self.reg: return self.reg[off]
        if off == ST_VERSION: return r.version
        if off == ST_NEXT: return r.next
        if off == ST_TOTAL: return r.total
        if TAG <= off < TAG + 16: i = off - TAG; return int.from_bytes(self.tag[i:i + 4], "little")
        if DATA <= off < DATA + 64: i = off - DATA; return int.from_bytes(self.data[i:i + 4], "little")
        if PLAIN <= off < PLAIN + 64:
            i = off - PLAIN
            return int.from_bytes(self.plain[i:i + 4], "little") if self.plain_ok else 0
        return 0