"""Live demo for the SDV Secure-Update Engine.  Runs on the laptop (the "update server" and the "attacker").

  python pynq/demo_live.py --host 192.168.2.99      real board (start receiver.py on the board first)
  python pynq/demo_live.py --local                  no board: receiver and model run inside this program
  python pynq/demo_live.py --local --check          quick self-test of all six acts, exit code 0 = all passed
Add --sim-link / --sim-power to act out acts 5 and 6 in software instead of touching the cable or the switch.

Menu:  1 normal update   2 tampering   3 replay / skip / old version   4 data theft
       5 network lost mid-update   6 power switched off mid-update   A acts 1-4 in a row
       R reset the board (also the answer to "what if I send a fake version?")   Q quit
"""
import argparse
import hashlib
import os
import random
import socket
import sys
import tempfile
import threading

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "model"))
import engine_ref as E
import ui
from sender import Sender, Refused, LinkLost

KEY = bytes.fromhex("000102030405060708090a0b0c0d0e0f")
VERSION = 5


def make_firmware(version, nchunks):
    """Readable text, 64 characters per chunk, last chunk 40 bytes, so the encrypted form is easy to contrast."""
    lines = ["SDV-FW v%d | brake-ECU | block %03d of %03d | calibration OK | " % (version, i + 1, nchunks)
             for i in range(nchunks)]
    return "".join(l.ljust(64)[:64] for l in lines).encode()[:-24]


class Demo:
    def __init__(self, sender, fast=False, sim_link=False, sim_power=False, board_bit="pynq/sdv_ota.bit"):
        self.s, self.fast, self.sim_link, self.sim_power = sender, fast, sim_link, sim_power
        self.board_bit = board_bit
        self.shown = False

    def d(self, seconds):
        return 0.0 if self.fast else seconds

    def reset(self):
        self.s.rpc({"cmd": "factory_reset"})

    def image(self, version, n):
        fw = make_firmware(version, n)
        return fw, E.seal_image(KEY, version, fw)

    def events(self, hook=None):
        """Console output for send_image events; hook(kind, **kw) may act on them."""
        last_wait = [0]

        def on(kind, **kw):
            if kind == "chunk":
                print("\r  sending  " + ui.bar(kw["index"] + 1, kw["total"]) + "   ", end="", flush=True)
            elif kind == "link_lost":
                print()
                ui.blocked("LINK LOST. The update is paused. The board keeps what it already verified.")
                last_wait[0] = 0
            elif kind == "waiting":
                if kw["first"]:
                    ui.wait("Waiting for the board to answer again...")
                    last_wait[0] = kw["secs"]
                elif kw["secs"] - last_wait[0] >= 10:
                    ui.wait("still waiting (%d s)..." % kw["secs"])
                    last_wait[0] = kw["secs"]
            elif kind == "link_back":
                ui.ok("The board answers again.")
            elif kind == "resumed":
                ui.ok("RESUMED. Chunks 1 to %d are already safe on the board; continuing with chunk %d of %d. "
                      "It did NOT start from the beginning." % (kw["index"], kw["index"] + 1, kw["total"]))
            if hook:
                hook(kind, **kw)
        return on

    def finish_check(self, fw, r):
        good = bool(r) and r.get("sha256") == hashlib.sha256(fw).hexdigest()
        print()
        (ui.ok if good else ui.blocked)("Fingerprint (SHA-256) of what the board installed:  %s" % (r or {}).get("sha256", "-")[:32])
        ui.info("Fingerprint of the firmware that was sent:                %s" % hashlib.sha256(fw).hexdigest()[:32])
        if good:
            ui.ok("They match: the installed firmware is exactly the original.")
            ui.info("Board's own preview of the installed firmware: \"%s\"" % r["preview"][:48].strip())
        return good

    # ---- act 1 ------------------------------------------------------------------------------------------
    def act1(self):
        ui.title("ACT 1 - A normal secure update")
        ui.info("The server sends a firmware image in 20 encrypted pieces (chunks). The FPGA checks every chunk.")
        self.reset()
        fw, ch = self.image(VERSION, 20)
        r = self.s.send_image(VERSION, ch, delay=self.d(0.12), on_event=self.events())
        good = self.finish_check(fw, r)
        ui.verdict(good, "firmware delivered, checked piece by piece, and identical to the original")
        return good

    def _pick_tamper(self, ch):
        """Show reference chunks and let the user pick a chunk ID and byte/tag tamper."""
        print("\n  Reference chunks (v%d, %d chunks):" % (VERSION, len(ch)))
        for idx, (ct, tag) in enumerate(ch):
            print("    chunk %2d (%2dB)  ct=%s..  tag=%s" % (idx + 1, len(ct), ct[:10].hex(), tag.hex()))
        while True:
            raw = input("\n  Pick chunk ID to tamper (1-%d, or Enter for random) > " % len(ch)).strip()
            if not raw:
                cid = random.randint(1, len(ch))
                ui.info("Randomly selected chunk %d." % cid)
                return cid
            if raw.isdigit() and 1 <= int(raw) <= len(ch):
                return int(raw)
            ui.wait("Enter a number from 1 to %d." % len(ch))

    def _tamper_bytes(self, cid, ct, tag):
        """Show full hex of chunk `cid` and let the user modify a ciphertext byte or the tag."""
        print("\n  Genuine chunk %d (%d bytes):" % (cid, len(ct)))
        for off in range(0, len(ct), 16):
            row = " ".join("%02x" % b for b in ct[off:off + 16])
            print("    %02d..%02d: %s" % (off, min(off + 15, len(ct) - 1), row))
        print("    tag   : %s" % tag.hex())
        while True:
            sel = input("  Byte offset to tamper (0-%d, 'tag', or Enter for byte 0) > " % (len(ct) - 1)).strip().lower()
            if sel == "tag":
                bad_tag = bytes([tag[0] ^ 0x80]) + tag[1:]
                ui.info("Tampered tag byte 0 from 0x%02X to 0x%02X." % (tag[0], bad_tag[0]))
                return ct, bad_tag, True
            pos = 0 if not sel else (int(sel) if sel.isdigit() else -1)
            if 0 <= pos < len(ct):
                old_b = ct[pos]
                val = input("  Byte %d is 0x%02X. New hex byte (e.g. ff) or Enter to flip 1 bit > " % (pos, old_b)).strip()
                if not val:
                    new_b = old_b ^ 0x01
                else:
                    try:
                        new_b = int(val, 16)
                        if not (0 <= new_b <= 0xFF):
                            raise ValueError
                    except ValueError:
                        ui.wait("Enter a hex byte 00..ff (or press Enter).")
                        continue
                    if new_b == old_b:
                        ui.wait("Byte unchanged (0x%02X); flipping 1 bit instead." % old_b)
                        new_b = old_b ^ 0x01
                bad_ct = ct[:pos] + bytes([new_b]) + ct[pos + 1:]
                ui.info("Attacker changes byte %d of chunk %d from 0x%02X to 0x%02X." % (pos, cid, old_b, new_b))
                return bad_ct, tag, False
            ui.wait("Enter 0-%d or 'tag'." % (len(ct) - 1))

    # ---- act 2 ------------------------------------------------------------------------------------------
    def act2(self):
        ui.title("ACT 2 - An attacker modifies the data on the way")
        self.reset()
        fw, ch = self.image(VERSION, 20)
        if self.fast:
            cid = 8
            ui.info("We send 7 good chunks, then an attacker changes ONE bit of chunk 8 in transit.")
        else:
            cid = self._pick_tamper(ch)
            ui.info("Sending chunks 1 to %d genuinely, then tampering chunk %d..." % (cid - 1, cid) if cid > 1
                    else "Board expects chunk 1 first; tampering chunk 1 directly...")
        idx = cid - 1
        self.s.send_image(VERSION, ch, delay=self.d(0.08), stop_after=idx, on_event=self.events())
        if idx > 0:
            print()
        ct, tag = ch[idx]
        if self.fast:
            bad_ct = bytes([ct[0] ^ 0x01]) + ct[1:]
            ui.info("Attacker changes byte 0 of chunk %d from 0x%02X to 0x%02X (one bit)." % (cid, ct[0], bad_ct[0]))
            r = self.s.chunk(idx, bad_ct, tag)
            a = r.get("name") == "ERR_TAG"
            (ui.blocked if a else ui.ok)("Board answer: %s  -> chunk REJECTED, nothing released." % r.get("name"))
            bad_tag = bytes([tag[0] ^ 0x80]) + tag[1:]
            r = self.s.chunk(idx, ct, bad_tag)
            b = r.get("name") == "ERR_TAG"
            (ui.blocked if b else ui.ok)("Attacker tries a modified checksum tag instead: %s -> REJECTED." % r.get("name"))
        else:
            bad_ct, bad_tag, tag_only = self._tamper_bytes(cid, ct, tag)
            r = self.s.chunk(idx, bad_ct, bad_tag)
            a = r.get("name") == "ERR_TAG"
            (ui.blocked if a else ui.ok)("Board answer: %s  -> chunk REJECTED, nothing released." % r.get("name"))
            if tag_only:
                b = True
            else:
                bad_tag2 = bytes([tag[0] ^ 0x80]) + tag[1:]
                r = self.s.chunk(idx, ct, bad_tag2)
                b = r.get("name") == "ERR_TAG"
                (ui.blocked if b else ui.ok)("Attacker also tries a modified checksum tag: %s -> REJECTED." % r.get("name"))
        st = self.s.status()
        c = st["next"] == idx
        ui.info("Board still expects chunk %d. The attack did not damage the update in progress." % (st["next"] + 1))
        ui.info("The real server now re-sends the genuine chunk %d and the rest." % cid)
        r = self.s.send_image(VERSION, ch, delay=self.d(0.08), on_event=self.events())
        d = self.finish_check(fw, r)
        good = a and b and c and d
        ui.verdict(good, "modified data was caught every time, and the genuine update still finished correctly")
        return good

    # ---- act 3 ------------------------------------------------------------------------------------------
    def act3(self):
        ui.title("ACT 3 - Replay, skipped chunk and an old firmware version")
        self.reset()
        fw, ch = self.image(VERSION, 20)
        self.s.send_image(VERSION, ch, delay=self.d(0.08), stop_after=8, on_event=self.events())
        print()
        ui.info("8 chunks are installed. Attack 1: record chunk 3 and send it again (replay).")
        a = self.s.chunk(2, *ch[2]).get("name") == "ERR_INDEX"
        (ui.blocked if a else ui.ok)("Replayed old chunk -> REJECTED (wrong position).")
        ui.info("Attack 2: skip ahead and send chunk 13 now.")
        b = self.s.chunk(12, *ch[12]).get("name") == "ERR_INDEX"
        (ui.blocked if b else ui.ok)("Chunk out of order -> REJECTED.")
        ui.info("Attack 3: offer an OLDER firmware (version 4), which may contain a known bug.")
        c = self.s.begin(VERSION - 1, 20).get("name") == "ERR_ROLLBACK"
        (ui.blocked if c else ui.ok)("Old version -> REFUSED (rollback protection).")
        d = self.s.status()["next"] == 8
        ui.info("Board still expects chunk %d: all three attacks changed nothing." % (self.s.status()["next"] + 1))
        r = self.s.send_image(VERSION, ch, delay=self.d(0.08), on_event=self.events())
        e = self.finish_check(fw, r)
        good = a and b and c and d and e
        ui.verdict(good, "replay, reordering and downgrade were all refused; the genuine update finished")
        return good

    # ---- act 4 ------------------------------------------------------------------------------------------
    def act4(self):
        ui.title("ACT 4 - Stealing the data, and forging an update without the key")
        self.reset()
        fw, ch = self.image(VERSION, 12)
        ct, tag = ch[0]
        ui.info("An eavesdropper records the traffic. The firmware really starts with:")
        ui.info("   plain text : \"%s\"" % fw[:40].decode())
        ui.info("   what he saw: %s" % ct[:20].hex())
        wrong = bytes.fromhex("ffeeddccbbaa99887766554433221100")
        er = E.EngineRef()
        er.set_key(wrong)
        er.begin(VERSION, 12)
        code, pt = er.submit(0, len(ct), ct, tag)
        a = pt is None
        (ui.blocked if a else ui.ok)("He tries a guessed key on the recorded chunk: %s -> unreadable, nothing recovered." % E.NAMES[code])
        ui.info("Now he tries to push his own firmware into the board, sealed with his own key.")
        self.s.send_image(VERSION, ch, delay=self.d(0.08), stop_after=3, on_event=self.events())
        print()
        forged = E.seal_image(wrong, VERSION, make_firmware(VERSION, 12).replace(b"brake", b"HACKD"))
        r = self.s.chunk(3, *forged[3])
        b = r.get("name") == "ERR_TAG"
        (ui.blocked if b else ui.ok)("Forged chunk (wrong key) -> %s -> REJECTED, never installed." % r.get("name"))
        r = self.s.send_image(VERSION, ch, delay=self.d(0.08), on_event=self.events())
        c = self.finish_check(fw, r)
        good = a and b and c
        ui.verdict(good, "without the key the data is unreadable and nothing can be forged")
        return good

    # ---- act 5 ------------------------------------------------------------------------------------------
    def act5(self):
        ui.title("ACT 5 - The network is lost in the middle of an update")
        self.reset()
        n = 60
        fw, ch = self.image(VERSION, n)
        track = {"last": -1, "at_loss": -1, "resumed": None, "told": False, "cut": False}

        def hook(kind, **kw):
            if kind == "chunk":
                track["last"] = kw["index"]
                if self.sim_link and kw["index"] == 24 and not track["cut"]:
                    track["cut"] = True
                    ui.wait("(simulated) the Ethernet cable is pulled out now.")
                    self.s.cut_link()
                elif not self.sim_link and kw["index"] >= 11 and not track["told"] and not self.fast:
                    track["told"] = True
                    ui.shout("UNPLUG THE ETHERNET CABLE NOW")
            elif kind == "waiting" and kw["first"] and not self.sim_link:
                ui.shout("PLUG THE ETHERNET CABLE BACK IN")
            elif kind == "link_lost":
                track["at_loss"] = track["last"]
            elif kind == "resumed":
                track["resumed"] = kw["index"]

        r = self.s.send_image(VERSION, ch, delay=self.d(0.4), on_event=self.events(hook))
        good = self.finish_check(fw, r)
        keep = track["resumed"] is not None and track["resumed"] >= track["at_loss"] + 1 and track["resumed"] > 0
        ui.verdict(good and keep, "the update continued where it stopped after the network came back")
        return good and keep

    # ---- act 6 ------------------------------------------------------------------------------------------
    def act6(self):
        ui.title("ACT 6 - The power is switched off in the middle of an update")
        self.reset()
        n = 60
        fw, ch = self.image(VERSION, n)
        track = {"last": -1, "at_loss": -1, "resumed": None, "told": False, "cut": False}

        def hook(kind, **kw):
            if kind == "chunk":
                track["last"] = kw["index"]
                if self.sim_power and kw["index"] == 29 and not track["cut"]:
                    track["cut"] = True
                    ui.wait("(simulated) the board loses power now: the FPGA forgets everything.")
                    self.s.rpc({"cmd": "power_cycle"})
                    self.s.cut_link()
                elif not self.sim_power and kw["index"] >= 19 and not track["told"] and not self.fast:
                    track["told"] = True
                    ui.shout("SWITCH THE BOARD POWER OFF NOW")
            elif kind == "waiting" and kw["first"] and not self.sim_power:
                ui.info("The board is off. Switch it ON, wait for Jupyter, open a terminal and run:")
                port_opt = " --port %d" % self.s.port if self.s.port != 9000 else ""
                ui.info("    sudo python3 pynq/receiver.py --bit %s --base 0x43C00000%s" % (self.board_bit, port_opt))
            elif kind == "link_lost":
                track["at_loss"] = track["last"]
            elif kind == "resumed":
                track["resumed"] = kw["index"]

        r = self.s.send_image(VERSION, ch, delay=self.d(0.4), on_event=self.events(hook))
        good = self.finish_check(fw, r)
        keep = track["resumed"] is not None and track["resumed"] >= track["at_loss"] + 1 and track["resumed"] > 0
        ui.verdict(good and keep, "after a power loss the board rebuilt its position from the saved journal and finished the update")
        return good and keep


def free_port():
    s = socket.socket()
    s.bind(("127.0.0.1", 0))
    p = s.getsockname()[1]
    s.close()
    return p


def start_local():
    import ota_driver as D
    from receiver import Receiver, make_server
    port = free_port()
    jdir = tempfile.mkdtemp(prefix="ota_journal_")
    rx = Receiver(lambda: D.OtaEngine(D.MockWrapper()), KEY, jdir, verbose=False)
    srv = make_server(rx, "127.0.0.1", port)
    threading.Thread(target=srv.serve_forever, daemon=True).start()
    return port, rx, srv


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--host", default="192.168.2.99")
    ap.add_argument("--port", type=int, default=9000)
    ap.add_argument("--local", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--fast", action="store_true")
    ap.add_argument("--sim-link", action="store_true")
    ap.add_argument("--sim-power", action="store_true")
    ap.add_argument("--act", type=int)
    ap.add_argument("--board-bit", default="pynq/sdv_ota.bit")
    a = ap.parse_args()
    host, port = a.host, a.port
    if a.local:
        port, _, _ = start_local()
        host = "127.0.0.1"
        a.sim_link = a.sim_link or a.check
        a.sim_power = a.sim_power or a.check
    s = Sender(host, port, timeout=3.0 if not a.local else 5.0, max_wait=300)
    try:
        s.connect()
        s.status()
    except (OSError, LinkLost) as e:
        ui.blocked("Cannot reach the board at %s:%d (%s). Is receiver.py running on it?" % (host, port, e))
        s.close()
        return 2
    ui.ok("Board reachable at %s:%d." % (host, port))
    demo = Demo(s, fast=a.fast or a.check, sim_link=a.sim_link, sim_power=a.sim_power, board_bit=a.board_bit)
    acts = {1: demo.act1, 2: demo.act2, 3: demo.act3, 4: demo.act4, 5: demo.act5, 6: demo.act6}

    try:
        if a.check or a.act:
            todo = [1, 2, 3, 4, 5, 6] if a.check else [a.act]
            res = {k: acts[k]() for k in todo}
            allgood = all(res.values())
            print("\nSUMMARY: " + "  ".join("act%d=%s" % (k, "PASS" if v else "FAIL") for k, v in res.items()))
            print("RESULT: %s demo_live" % ("PASS" if allgood else "FAIL"))
            return 0 if allgood else 1

        while True:
            print("\n  1 normal update   2 tampering   3 replay/skip/old version   4 data theft")
            print("  5 network lost    6 power switched off   A acts 1-4 in a row   R reset board   Q quit")
            try:
                k = input("  choose > ").strip().lower()
            except (EOFError, KeyboardInterrupt):
                print()
                return 0
            try:
                if k in ("1", "2", "3", "4", "5", "6"):
                    acts[int(k)]()
                elif k == "a":
                    for i in (1, 2, 3, 4):
                        acts[i]()
                elif k == "r":
                    demo.reset()
                    ui.ok("Board reset: engine and journal are empty.")
                elif k == "q":
                    return 0
                elif k:
                    ui.wait("Unknown choice %r. Enter 1-6, A, R, or Q." % k)
            except (Refused, LinkLost) as e:
                ui.blocked("Demo step stopped: %s. Press R to reset the board and try again." % e)
    finally:
        s.close()


if __name__ == "__main__":
    sys.exit(main())
