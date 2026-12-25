"""Board-side receiver for the live demo.  Run it on the PYNQ-Z2 (Jupyter terminal, one command):

    sudo python3 pynq/receiver.py --bit pynq/sdv_ota.bit --base 0x43C00000
    (On PYNQ v3.x if sudo says "No module named pynq", run:
     sudo -E env "PATH=$PATH" python3 pynq/receiver.py --bit pynq/sdv_ota.bit)
    python3 pynq/receiver.py --mock            (no hardware: Python model of the register map)

It listens on TCP port 9000.  The laptop (sender.py / demo_live.py) sends encrypted firmware chunks; the
hardware engine authenticates every chunk.  Accepted chunks are also saved in a crash-safe journal on the SD
card.  After a power cut the receiver starts again, the engine is blank (its saved state is volatile), and the
journal is replayed through the engine, so the hardware re-verifies every chunk and the update continues at the
saved position instead of starting over.
"""
import argparse
import errno
import glob
import hashlib
import json
import os
import socketserver
import subprocess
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
DEFAULT_BASE = 0x43C00000


def resolve_bitstream(bit_arg):
    """Locate the .bit file and verify a matching .hwh exists beside it."""
    dirs = [os.getcwd(), HERE, os.path.normpath(os.path.join(HERE, ".."))]
    path = None
    if bit_arg:
        for base_dir in [None] + dirs:
            cand = bit_arg if base_dir is None else os.path.join(base_dir, bit_arg)
            if os.path.isfile(cand):
                path = os.path.abspath(cand)
                break
        if path is None:
            raise FileNotFoundError("Bitstream file not found: %s" % bit_arg)
    else:
        for name in ("sdv_ota.bit", "ota_engine.bit"):
            for d in dirs:
                cand = os.path.join(d, name)
                if os.path.isfile(cand):
                    path = os.path.abspath(cand)
                    break
            if path:
                break
        if path is None:
            found = []
            for d in dirs:
                found.extend(glob.glob(os.path.join(d, "*.bit")))
            found = sorted(set(os.path.abspath(p) for p in found))
            if len(found) == 1:
                path = found[0]
            elif not found:
                raise FileNotFoundError("No .bit file found. Pass --bit <path-to-bitstream> (or --mock).")
            else:
                raise FileNotFoundError("Multiple .bit files found (%s); pass --bit <file>." % ", ".join(found))
    hwh = os.path.splitext(path)[0] + ".hwh"
    if not os.path.isfile(hwh):
        raise FileNotFoundError("Missing .hwh file next to bitstream: expected %s" % hwh)
    return path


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
                    raw = self.eng.m.read(D.STATUS)
                    if raw == 0xFFFFFFFF:
                        raise RuntimeError("MMIO read returned 0xFFFFFFFF (wrong --base address or bitstream not clocked)")
                    raise RuntimeError("the engine did not start blank (STATUS=0x%x); reboot the board" % raw)
            self.eng.load_key(self.key)
            self.plain, self.fw_info = {}, None
            meta = self.j.meta()
            if meta is None:
                self._say(ui.info, "Engine is blank and the journal is empty: waiting for an update.")
                return
            version, total = meta
            if self.eng.begin(version, total) != E.BEGIN_NEW:
                self._say(ui.blocked, "Saved journal metadata (v%s, %s chunks) was invalid; wiping journal." % (version, total))
                self.j.wipe()
                return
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
        if not isinstance(msg, dict):
            return dict(ok=False, error="invalid request")
        with self.lock:
            cmd = msg.get("cmd")
            if cmd == "status":
                s = self.eng.state()
                return dict(ok=True, valid=s["valid"], version=s["version"], next=s["next"],
                            total=s["total"], complete=s["complete"])
            if cmd == "begin":
                v, t = int(msg["version"]), int(msg["total"])
                if not (0 <= v <= 0xFFFFFFFF and 0 <= t <= 0xFFFFFFFF):
                    return self._reply(E.ERR_ARG)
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
                if not (0 <= i <= 0xFFFFFFFF and 0 < len(ct) <= 64 and len(tag) == 16):
                    self._say(ui.blocked, "chunk %d REJECTED: bad chunk index or size." % (i + 1))
                    return self._reply(E.ERR_ARG)
                s = self.eng.state()
                candidate = s["valid"] and not s["complete"] and i == s["next"]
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
                    try:
                        reply = rx.handle(json.loads(line))
                    except (ValueError, KeyError, TypeError, AttributeError, D.OtaError) as e:
                        reply = dict(ok=False, error=str(e))
                    self.wfile.write((json.dumps(reply) + "\n").encode())
                    self.wfile.flush()
            except OSError:
                pass

    class Server(socketserver.ThreadingTCPServer):
        daemon_threads = True
        allow_reuse_address = True

    return Server((host, port), Handler)


def board_engine_factory(bit, base, base_explicit=False):
    try:
        from pynq import Overlay, MMIO
    except ModuleNotFoundError as e:
        if e.name == "pynq":
            raise RuntimeError(
                "Cannot import 'pynq'. On PYNQ v3.x, run with the venv Python:\n"
                "  sudo /usr/local/share/pynq-venv/bin/python3 pynq/receiver.py --bit %s\n"
                "or:\n"
                "  sudo -E env \"PATH=$PATH\" python3 pynq/receiver.py --bit %s" % (bit, bit)
            )
        raise

    state = {}

    def make():
        if "ov" not in state:
            ov = Overlay(bit)
            state["ov"] = ov
            eff = base
            ip_addrs = [info["phys_addr"] for k, info in ov.ip_dict.items()
                        if "ota_axil_wrapper" in k and isinstance(info, dict) and "phys_addr" in info]
            if ip_addrs:
                if not base_explicit:
                    eff = ip_addrs[0]
                elif base not in ip_addrs:
                    ui.wait("Note: --base 0x%x does not match .hwh IP address 0x%x" % (base, ip_addrs[0]))
            state["base"] = eff
            ui.info("Loaded %s (AXI base 0x%08x)" % (os.path.basename(bit), eff))
        else:
            state["ov"].download()                                 # re-programming the FPGA = a fresh power-on
        return D.OtaEngine(MMIO(state["base"], 0x100))
    return make


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mock", action="store_true")
    ap.add_argument("--bit")
    ap.add_argument("--base", type=lambda x: int(x, 0), default=None)
    ap.add_argument("--port", type=int, default=9000)
    ap.add_argument("--journal", default=os.path.expanduser("~/ota_journal"))
    ap.add_argument("--key", default=DEMO_KEY.hex())
    a = ap.parse_args()

    try:
        key = bytes.fromhex(a.key)
        if len(key) != 16:
            raise ValueError("key must be 16 bytes (32 hex chars)")
    except ValueError as e:
        ui.blocked("Invalid --key: %s" % e)
        return 2

    ui.title("SDV SECURE-UPDATE ENGINE - BOARD RECEIVER (%s)" % ("model, no hardware" if a.mock else "FPGA hardware"))
    try:
        if a.mock:
            make = lambda: D.OtaEngine(D.MockWrapper())
        else:
            bit_path = resolve_bitstream(a.bit)
            base_explicit = a.base is not None
            make = board_engine_factory(bit_path, a.base if base_explicit else DEFAULT_BASE, base_explicit)
        rx = Receiver(make, key, a.journal)
        srv = make_server(rx, "0.0.0.0", a.port)
    except OSError as e:
        if e.errno == errno.EADDRINUSE:
            ui.blocked("Port %d is already in use. Run 'sudo fuser -k %d/tcp' or start with '--port 9100' (and pass '--port 9100' to demo_live.py)." % (a.port, a.port))
        else:
            ui.blocked(str(e))
        return 1
    except (RuntimeError, FileNotFoundError) as e:
        ui.blocked(str(e))
        return 1

    ips = ""
    try:
        ips = "  (board IP: %s)" % " ".join(subprocess.check_output(["hostname", "-I"], text=True, timeout=1).split())
    except Exception:
        pass
    ui.info("Listening on port %d%s. Waiting for the sender..." % (a.port, ips))
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        pass
    finally:
        srv.server_close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
