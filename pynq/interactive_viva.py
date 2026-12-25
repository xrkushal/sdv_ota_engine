import argparse, os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "model"))
import engine_ref as E
import ota_driver as D

ap = argparse.ArgumentParser()
ap.add_argument("--bit", required=True)
ap.add_argument("--base", type=lambda x: int(x, 0), default=0x43C00000)
a = ap.parse_args()

from pynq import Overlay, MMIO
Overlay(a.bit)
eng = D.OtaEngine(MMIO(a.base, 0x100))

key = bytes.fromhex("000102030405060708090a0b0c0d0e0f")
fw = bytes((i * 7 + 3) & 0xFF for i in range(64 * 4 + 40)) # 5 chunks (v5)
chunks = E.seal_image(key, 5, fw)

eng.load_key(key)
print("1. START UPDATE (v5, 5 chunks):", E.NAMES[eng.begin(5, 5)])
for i in range(2):
    code, pt = eng.submit(i, *chunks[i])
    print(f"   Chunk {i} -> {E.NAMES[code]} | Hardware State: {eng.state()}")

input("\n[PAUSE] Next: Simulate INTERNET FAILURE (packet drop / out-of-order). Press Enter...")
code, pt = eng.submit(3, *chunks[3]) # Chunk 2 dropped over network, Chunk 3 arrives
print(f"   Chunk 2 dropped, Chunk 3 arrived -> {E.NAMES[code]} (Plaintext: {pt})")
print(f"   Hardware State unchanged -> {eng.state()}")

input("\n[PAUSE] Next: Simulate POWER CUT (Soft Reset) & RESUME. Press Enter...")
eng.soft_reset()
print(f"   After Soft Reset (rst_n=0) -> Hardware State preserved: {eng.state()}")
print(f"   Host reconnects & sends BEGIN(v5, 5) -> {E.NAMES[eng.begin(5, 5)]}")
code, pt = eng.submit(2, *chunks[2])
print(f"   Resumed at Chunk 2 -> {E.NAMES[code]} | State: {eng.state()}")

input("\n[PAUSE] Next: Simulate SECURITY ATTACKS (Tamper, Replay, Rollback). Press Enter...")
# 1. Tamper
ct, tag = chunks[3]
tampered_ct = bytes([ct[0] ^ 0xFF]) + ct[1:]
code, pt = eng.submit(3, tampered_ct, tag)
print(f"   [Attack 1: Bit-flip Tamper on Chunk 3] -> {E.NAMES[code]} | Plaintext leaked? {pt is not None}")

# 2. Replay
code, pt = eng.submit(1, *chunks[1])
print(f"   [Attack 2: Replay old Chunk 1]        -> {E.NAMES[code]} | Plaintext leaked? {pt is not None}")

# Finish valid update
for i in range(3, 5):
    code, pt = eng.submit(i, *chunks[i])
    print(f"   Valid Chunk {i} -> {E.NAMES[code]}")

# 3. Anti-Rollback
code = eng.begin(4, 5)
print(f"   [Attack 3: Downgrade/Rollback to v4]   -> {E.NAMES[code]} | State: {eng.state()}")