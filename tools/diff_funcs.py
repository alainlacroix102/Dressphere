#!/usr/bin/env python3
"""List functions whose built bytes differ from the original, in address order.

Each function's bytes in build/SLUS_206.72.elf (found by symbol) are compared
with the original bytes at its original address (config/functions.csv).
The first entry is usually the culprit: a size change shifts later code.
Usage: tools/diff_funcs.py [--names a,b,c]   (restrict to these functions)
"""
import argparse
import csv
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BASE = 0x100000


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--names")
    args = ap.parse_args()
    only = set(args.names.split(",")) if args.names else None

    orig = (ROOT / "iso" / "SLUS_206.72.rom").read_bytes()
    built = (ROOT / "build" / "SLUS_206.72.rom").read_bytes()
    nm = subprocess.run(["mips-linux-gnu-nm", str(ROOT / "build" / "SLUS_206.72.elf")],
                        capture_output=True, text=True, check=True).stdout
    addr = {}
    for line in nm.splitlines():
        parts = line.split()
        if len(parts) == 3:
            addr[parts[2]] = int(parts[0], 16)

    bad = []
    for r in csv.DictReader((ROOT / "config" / "functions.csv").open()):
        n = r["name"]
        if only and n not in only:
            continue
        if n not in addr:
            bad.append((n, "missing from build"))
            continue
        ov, size = int(r["vram"], 16), int(r["size"])
        a = orig[ov - BASE: ov - BASE + size]
        b = built[addr[n] - BASE: addr[n] - BASE + size]
        if addr[n] != ov:
            bad.append((n, f"moved {ov:#x} -> {addr[n]:#x}"))
        elif a != b:
            bad.append((n, "bytes differ"))
    for n, why in bad:
        print(n, why)
    if not bad:
        print("all compared functions match")


if __name__ == "__main__":
    main()
