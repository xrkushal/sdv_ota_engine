"""Board-side receiver for the live demo.  Run it on the PYNQ-Z2 (Jupyter terminal, one command):

    sudo python3 pynq/receiver.py --bit ota_engine.bit --base 0x43C00000
    python3 pynq/receiver.py --mock            (no hardware: Python model of the register map)

It listens on TCP port 9000.  The laptop (sender.py / demo_live.py) sends encrypted firmware chunks; the
hardware engine authenticates every chunk.  Accepted chunks are also saved in a crash-safe journal on the SD
card.  After a power cut the receiver starts again, the engine is blank (its saved state is volatile), and the
journal is replayed through the engine, so the hardware re-verifies every chunk and the update continues at the
saved position instead of starting over.
"""
import argparse
import hashlib
import json
import os
import socketserver
import sys
import threading

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "model"))
import engine_ref as E
import ota_driver as D
import ui
from journal import Journal

DEMO_KEY = bytes.fromhex("000102030405060708090a0b0c0d0e0f")


class Receiver:
    def __init__(self, make_engine, key, journal_dir, verbose=True):
        self.make_engine, self.key, self.verbose = make_engine, key, verbose
        self.j = Journal(journal_dir)
        self.lock = threading.RLock()
        self.eng = None
        self.plain = {}
        self.fw_info = None
        self.power_on()

    # ---- start-up / power-on: fresh engine, then replay the journal ------------------------------------
    def power_on(self):
        with self.lock:
            self.eng = self.make_engine()
            if self.eng.state()["valid"]:
                self.eng = self.make_engine()                      # one more try at a clean start
                if self.eng.state()["valid"]:
                    raise RuntimeError("the engine did not start blank; reboot the board")
            self.eng.load_key(self.key)
            self.plain, self.fw_info = {}, None
            meta = self.j.meta()
            if meta is None:
                self._say(ui.info, "Engine is blank and the journal is empty: waiting for an update.")
                return
            version, total = meta
            if self.eng.begin(version, total) != E.BEGIN_NEW:
                raise RuntimeError("could not restart the saved image")
            good = 0
            for i in self.j.indices():
                if i != good:
                    break
                try:
                    ct, tag = self.j.read_chunk(i)
                except (OSError, ValueError):
                    break
                code, pt = self.eng.submit(i, ct, tag)
                if code not in (E.ACCEPT, E.COMPLETE):
                    break                                          # hardware refused it: drop it and all after
                self.plain[i] = pt
                if self.j.read_plain(i) != pt:
                    self.j.write_plain(i, pt)
                good += 1
                if code == E.COMPLETE:
                    self._finish(version, total)
            lost = len(self.j.indices()) - good
            self.j.truncate_from(good)
            self._say(ui.ok, "Power-up recovery: image v%d, %d of %d chunks re-verified by the hardware from the saved journal."
                      % (version, good, total))
            if lost:
                self._say(ui.blocked, "%d saved chunk(s) failed the hardware check and were discarded; they will be re-sent." % lost)

    def _finish(self, version, total):
        fw = b"".join(self.plain[i] for i in range(total))
        self.fw_info = dict(sha256=hashlib.sha256(fw).hexdigest(), size=len(fw),
                            preview=fw[:48].decode("ascii", "replace"))
        try:
            with open(os.path.join(self.j.path, "firmware_v%d.bin" % version), "wb") as f:
                f.write(fw)
        except OSError:
            pass

    def _say(self, fn, msg):
        if self.verbose:
            fn(msg)

    # ---- one request from the sender -------------------------------------------------------------------
    def _reply(self, code, **extra):
        d = dict(ok=True, code=code, name=E.NAMES[code])
        d.update(extra)
        return d

    def handle(self, msg):
        with self.lock:
            cmd = msg.get("cmd")
            if cmd == "status":
                s = self.eng.state()
                return dict(ok=True, valid=s["valid"], version=s["version"], next=s["next"],
                            total=s["total"], complete=s["complete"])
            if cmd == "begin":
                v, t = int(msg["version"]), int(msg["total"])
                code = self.eng.begin(v, t)
                if code == E.BEGIN_NEW:
                    self.j.reset(v, t)
                    self.plain, self.fw_info = {}, None
                    self._say(ui.info, "New update accepted: image v%d, %d chunks." % (v, t))
                elif code == E.BEGIN_RESUME:
                    self._say(ui.info, "Same update offered again: continuing at chunk %d." % self.eng.state()["next"])
                else:
                    self._say(ui.blocked, "Update refused (%s)%s" % (E.NAMES[code],
                               ": older than the installed version" if code == E.ERR_ROLLBACK else ""))
                return self._reply(code)
            if cmd == "chunk":
                i = int(msg["index"])
                ct, tag = bytes.fromhex(msg["ct"]), bytes.fromhex(msg["tag"])
                s = self.eng.state()
                candidate = s["valid"] and not s["complete"] and i == s["next"] and 0 < len(ct) <= 64 and len(tag) == 16
                if candidate:
                    self.j.write_chunk(i, ct, tag)                 # journal first, engine second
                code, pt = self.eng.submit(i, ct, tag)
                total = self.eng.state()["total"]
                if code in (E.ACCEPT, E.COMPLETE):
                    self.plain[i] = pt
                    self.j.write_plain(i, pt)
                    self._say(ui.ok, "chunk %d of %d  authentic, released and saved   %s" % (i + 1, total, ui.bar(i + 1, total, 20)))
                    if code == E.COMPLETE:
                        self._finish(self.eng.state()["version"], total)
                        self._say(ui.ok, "UPDATE COMPLETE. firmware sha256 = %s" % self.fw_info["sha256"][:32])
                        return self._reply(code, **self.fw_info)
                    return self._reply(code)
                if candidate:
                    self.j.remove_chunk(i)
                why = {E.ERR_TAG: "data was modified or the key is wrong",
                       E.ERR_INDEX: "wrong order (replayed or skipped chunk)",
                       E.ERR_COMPLETE: "update already finished",
                       E.ERR_NOIMAGE: "no update in progress"}.get(code, E.NAMES[code])
                self._say(ui.blocked, "chunk %d REJECTED: %s. Nothing was released." % (i + 1, why))
                return self._reply(code)
            if cmd == "summary":
                return dict(ok=True, **(self.fw_info or {}))
            if cmd == "power_cycle":                               # software stand-in for the power switch
                self._say(ui.wait, "Simulated power cut: engine state erased, restarting...")
                self.power_on()
                return dict(ok=True)
            if cmd == "factory_reset":                             # hidden reset for the demo
                self.j.wipe()
                self.power_on()
                self._say(ui.info, "Factory reset done. Engine and journal are empty.")
                return dict(ok=True)
            return dict(ok=False, error="unknown command")


def make_server(rx, host, port):
    class Handler(socketserver.StreamRequestHandler):
        def handle(self):
            self.request.settimeout(120)
            try:
                for line in self.rfile:
                    reply = rx.handle(json.loads(line))
                    self.wfile.write((json.dumps(reply) + "\n").encode())
                    self.wfile.flush()
            except (OSError, ValueError, KeyError):
                pass

    class Server(socketserver.ThreadingTCPServer):
        daemon_threads = True
        allow_reuse_address = True

    return Server((host, port), Handler)


def board_engine_factory(bit, base):
    from pynq import Overlay, MMIO
    state = {}

    def make():
        if "ov" not in state:
            state["ov"] = Overlay(bit)
        else:
            state["ov"].download()                                 # re-programming the FPGA = a fresh power-on
        return D.OtaEngine(MMIO(base, 0x100))
    return make


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mock", action="store_true")
    ap.add_argument("--bit")
    ap.add_argument("--base", type=lambda x: int(x, 0), default=0x43C00000)
    ap.add_argument("--port", type=int, default=9000)
    ap.add_argument("--journal", default=os.path.expanduser("~/ota_journal"))
    ap.add_argument("--key", default=DEMO_KEY.hex())
    a = ap.parse_args()
    if a.mock:
        make = lambda: D.OtaEngine(D.MockWrapper())
    else:
        make = board_engine_factory(a.bit, a.base)
    ui.title("SDV SECURE-UPDATE ENGINE - BOARD RECEIVER (%s)" % ("model, no hardware" if a.mock else "FPGA hardware"))
    rx = Receiver(make, bytes.fromhex(a.key), a.journal)
    srv = make_server(rx, "0.0.0.0", a.port)
    ui.info("Listening on port %d. Waiting for the sender..." % a.port)
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        pass


if __name__ == "__main__":
    main()