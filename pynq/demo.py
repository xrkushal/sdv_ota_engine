"""Live demo of the secure-update engine.  Same script runs on the board or on any PC.

  On the PYNQ-Z2 (Jupyter terminal, files copied next to model/):
      sudo python3 pynq/demo.py --bit ota_engine.bit --base 0x43C00000
  Anywhere (no hardware, uses MockWrapper):
      python3 pynq/demo.py --mock

It plays the sender (seals a 5-chunk image), then shows: normal progress, a power cut and resume,
a tampered chunk, a replayed chunk, a rollback to an older version, and the finished image.
Exit code 0 only if every step behaved as the rules say.
"""
import argparse
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "model"))
import engine_ref as E
import ota_driver as D


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mock", action="store_true")
    ap.add_argument("--bit")
    ap.add_argument("--base", type=lambda x: int(x, 0), default=0x43C00000)
    a = ap.parse_args()
    if a.mock:
        mmio = D.MockWrapper()
    else:
        from pynq import Overlay, MMIO
        Overlay(a.bit)
        mmio = MMIO(a.base, 0x100)
    eng = D.OtaEngine(mmio)

    key = bytes.fromhex("000102030405060708090a0b0c0d0e0f")
    fw = bytes((i * 7 + 3) & 0xFF for i in range(64 * 4 + 40))        # 5 chunks, last one 40 bytes
    ver = 5
    chunks = E.seal_image(key, ver, fw)
    n = len(chunks)
    ok = True

    def check(label, got, want, code=True):
        nonlocal ok
        good = got == want
        ok &= good
        show = (lambda v: E.NAMES[v]) if code else str
        print("%-46s %-14s %s" % (label, show(got), "ok" if good else "WRONG (want %s)" % show(want)))

    eng.load_key(key)
    check("begin image v5, 5 chunks", eng.begin(ver, n), E.BEGIN_NEW)
    got = b""
    for i in range(2):
        c, p = eng.submit(i, *chunks[i]); got += p or b""
        check("chunk %d" % i, c, E.ACCEPT)
    print("-- power cut: soft reset, saved progress must survive")
    eng.soft_reset()
    s = eng.state()
    check("next expected chunk after reset", s["next"], 2, code=False)
    check("begin same version again (resume)", eng.begin(ver, n), E.BEGIN_RESUME)
    ct, tag = chunks[2]
    bad = bytes([ct[0] ^ 1]) + ct[1:]
    c, p = eng.submit(2, bad, tag)
    check("chunk 2 with one flipped bit", c, E.ERR_TAG)
    check("  plaintext withheld", p, None, code=False)
    c, p = eng.submit(1, *chunks[1])
    check("replay of chunk 1", c, E.ERR_INDEX)
    c, p = eng.submit(4, *chunks[4])
    check("skip ahead to chunk 4", c, E.ERR_INDEX)
    for i in range(2, n):
        c, p = eng.submit(i, *chunks[i]); got += p or b""
        check("chunk %d" % i, c, E.COMPLETE if i == n - 1 else E.ACCEPT)
    check("firmware recovered equals the original", got == fw, True, code=False)
    check("more data after the last chunk", eng.submit(0, *chunks[0])[0], E.ERR_COMPLETE)
    check("rollback to version 4", eng.begin(4, n), E.ERR_ROLLBACK)
    check("new version 6 starts fresh", eng.begin(6, 2), E.BEGIN_NEW)
    print("\nRESULT: %s demo" % ("PASS" if ok else "FAIL"))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())