"""Crash-safe journal of the chunks the board has accepted (lives on the board's SD card).

Layout of the journal folder:
  meta.json          {"version": V, "total": N}   written when a new image starts
  c00000.bin ...     one byte length + ciphertext + 16-byte tag   (written BEFORE the engine sees the chunk)
  p00000.bin ...     the plaintext the engine released for that chunk (the "installed" firmware)
Every file is written to a temporary name, flushed to the card (fsync), then renamed, so a power cut leaves
either the old file or the new file, never half of one.
"""
import json
import os


class Journal:
    def __init__(self, path):
        self.path = path
        os.makedirs(path, exist_ok=True)

    def _f(self, name):
        return os.path.join(self.path, name)

    def _atomic(self, name, data):
        tmp = self._f(name + ".tmp")
        with open(tmp, "wb") as f:
            f.write(data)
            f.flush()
            os.fsync(f.fileno())
        os.replace(tmp, self._f(name))
        try:                                   # make the rename itself durable (Linux)
            fd = os.open(self.path, os.O_RDONLY)
            try:
                os.fsync(fd)
            finally:
                os.close(fd)
        except OSError:
            pass

    def meta(self):
        try:
            with open(self._f("meta.json"), "r") as f:
                m = json.load(f)
            v, t = int(m["version"]), int(m["total"])
            return (v, t) if v >= 0 and t > 0 else None
        except (OSError, ValueError, KeyError, TypeError):
            return None

    def wipe(self):
        for name in os.listdir(self.path):
            if (name in ("meta.json", "meta.json.tmp")
                    or (name[:1] in ("c", "p") and name.endswith((".bin", ".tmp")))
                    or (name.startswith("firmware_v") and name.endswith(".bin"))):
                try:
                    os.remove(self._f(name))
                except OSError:
                    pass

    def reset(self, version, total):
        self.wipe()
        self._atomic("meta.json", json.dumps({"version": version, "total": total}).encode())

    def write_chunk(self, i, ct, tag):
        self._atomic("c%05d.bin" % i, bytes([len(ct)]) + ct + tag)

    def read_chunk(self, i):
        with open(self._f("c%05d.bin" % i), "rb") as f:
            d = f.read()
        if len(d) < 17 or d[0] < 1 or d[0] > 64 or len(d) != 1 + d[0] + 16:
            raise ValueError("damaged chunk file %d" % i)
        return d[1:1 + d[0]], d[1 + d[0]:]

    def remove_chunk(self, i):
        for p in ("c%05d.bin" % i, "p%05d.bin" % i):
            try:
                os.remove(self._f(p))
            except OSError:
                pass

    def write_plain(self, i, pt):
        self._atomic("p%05d.bin" % i, pt)

    def read_plain(self, i):
        try:
            with open(self._f("p%05d.bin" % i), "rb") as f:
                return f.read()
        except OSError:
            return None

    def indices(self):
        out = []
        for name in os.listdir(self.path):
            if name[:1] == "c" and name.endswith(".bin"):
                try:
                    out.append(int(name[1:-4]))
                except ValueError:
                    pass
        return sorted(out)

    def truncate_from(self, n):
        for i in self.indices():
            if i >= n:
                self.remove_chunk(i)
