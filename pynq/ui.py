"""Plain-English console output shared by receiver.py, sender.py and demo_live.py (ASCII only)."""
import os
import sys

if os.name == "nt":
    os.system("")                      # switches on colour codes in the Windows 10/11 console
_COLOUR = sys.stdout.isatty() or bool(os.environ.get("FORCE_COLOR"))


def _c(code, s):
    return "\033[%sm%s\033[0m" % (code, s) if _COLOUR else s


def ok(msg):
    print(_c("1;32", "[  OK   ] ") + msg, flush=True)


def blocked(msg):
    print(_c("1;31", "[BLOCKED] ") + msg, flush=True)


def info(msg):
    print(_c("1;36", "[ INFO  ] ") + msg, flush=True)


def wait(msg):
    print(_c("1;33", "[ WAIT  ] ") + msg, flush=True)


def shout(msg):
    print("\n" + _c("1;97;41", " >>> %s <<< " % msg) + "\n", flush=True)


def title(msg):
    line = "=" * 74
    print("\n" + _c("1", line) + "\n" + _c("1", "  " + msg) + "\n" + _c("1", line), flush=True)


def verdict(good, msg):
    print(_c("1;32" if good else "1;31", "\n  RESULT: %s - %s\n" % ("PASS" if good else "FAIL", msg)), flush=True)


def bar(i, n, width=30):
    done = min(width, max(0, int(width * i / n))) if n else width
    return "[" + "#" * done + "-" * (width - done) + "] %d/%d" % (i, n)
