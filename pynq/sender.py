"""Laptop-side sender: talks to receiver.py over TCP and sends sealed firmware chunks.

send_image() is the important part: whatever goes wrong on the way (cable pulled, board switched off, board
restarting) it waits for the board to come back, asks "which chunk do you expect next?" and carries on from there.
It never restarts a half-finished update from chunk 0.
"""
import json
import os
import socket
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(HERE, "..", "model"))
import engine_ref as E


class LinkLost(Exception):
    pass


class Refused(Exception):
    def __init__(self, name):
        super().__init__(name)
        self.name = name


class Sender:
    def __init__(self, host, port=9000, timeout=3.0, max_wait=300):
        self.host, self.port, self.timeout, self.max_wait = host, port, timeout, max_wait
        self.sock = self.f = None
        self.cut = False

    # ---- connection ------------------------------------------------------------------------------------
    def connect(self):
        self.close()
        s = socket.create_connection((self.host, self.port), timeout=self.timeout)
        s.settimeout(self.timeout)
        self.sock, self.f = s, s.makefile("rwb")

    def close(self):
        for o in (self.f, self.sock):
            try:
                if o:
                    o.close()
            except OSError:
                pass
        self.sock = self.f = None

    def cut_link(self):
        """Software stand-in for pulling the cable: the next request finds the link dead."""
        self.cut = True

    def rpc(self, msg):
        try:
            if self.cut:
                self.cut = False
                raise OSError("cable unplugged (simulated)")
            if self.sock is None:
                self.connect()
            self.f.write((json.dumps(msg) + "\n").encode())
            self.f.flush()
            line = self.f.readline()
            if not line:
                raise LinkLost("connection closed")
            return json.loads(line)
        except (OSError, ValueError) as e:
            self.close()
            raise LinkLost(str(e))

    def reconnect(self, on_event=None):
        """Wait until the board answers again (up to max_wait seconds)."""
        t0, tick = time.time(), 0
        while True:
            try:
                self.connect()
                self.rpc({"cmd": "status"})
                return
            except (OSError, LinkLost):
                self.close()
                if time.time() - t0 > self.max_wait:
                    raise LinkLost("board did not come back within %d s" % self.max_wait)
                tick += 1
                if on_event:
                    on_event("waiting", secs=int(time.time() - t0), first=(tick == 1))
                time.sleep(1.0)

    # ---- simple commands -------------------------------------------------------------------------------
    def status(self):
        return self.rpc({"cmd": "status"})

    def begin(self, version, total):
        return self.rpc({"cmd": "begin", "version": version, "total": total})

    def chunk(self, i, ct, tag):
        return self.rpc({"cmd": "chunk", "index": i, "ct": ct.hex(), "tag": tag.hex()})

    def summary(self):
        return self.rpc({"cmd": "summary"})

    # ---- a whole image, surviving link loss and power loss ----------------------------------------------
    def send_image(self, version, chunks, delay=0.0, stop_after=None, on_event=None):
        """Send chunks[next:] and return the final reply (with sha256) once the image is complete.
        stop_after=k: return after chunk k-1 was accepted (used by the demo to inject attacks); returns None."""
        ev = on_event or (lambda *a, **k: None)
        n = len(chunks)
        lost = False
        while True:
            try:
                st = self.status()
                if st["valid"] and st["version"] == version and st["total"] == n and st["complete"]:
                    if lost:
                        ev("resumed", index=n, total=n)
                    return self.summary()
                if not (st["valid"] and st["version"] == version and st["total"] == n):
                    r = self.begin(version, n)
                    if r.get("name") not in ("BEGIN_NEW", "BEGIN_RESUME"):
                        raise Refused(r.get("name") or r.get("error", "UNKNOWN"))
                    st = self.status()
                i = st["next"]
                if lost:
                    ev("resumed", index=i, total=n)
                    lost = False
                while i < n:
                    if stop_after is not None and i >= stop_after:
                        return None
                    ct, tag = chunks[i]
                    r = self.chunk(i, ct, tag)
                    if r.get("name") not in ("ACCEPT", "COMPLETE"):
                        raise Refused(r.get("name") or r.get("error", "UNKNOWN"))
                    ev("chunk", index=i, total=n, name=r["name"])
                    i += 1
                    if r["name"] == "COMPLETE":
                        return r
                    if delay:
                        time.sleep(delay)
            except LinkLost:
                ev("link_lost", index=locals().get("i"), total=n)
                lost = True
                self.reconnect(ev)
                ev("link_back")
