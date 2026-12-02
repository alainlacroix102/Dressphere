#!/usr/bin/env python3
"""Patch splat's linker script with section alignments the original link used.

The original SLUS_206.72 places .sbss at a 0x80 boundary and .bss at 0x100;
splat only emits 16-byte alignment between sections of one segment, and pads
the end of .sdata, which the original does not.
"""
import sys
from pathlib import Path

ALIGNS = {"cod_SBSS_START": 0x80, "cod_BSS_START": 0x100}

p = Path(sys.argv[1])
lines = p.read_text().splitlines()
# .sdata is the last loaded section and ends unpadded at 0x49744C.
for i in range(1, len(lines)):
    if lines[i].strip().startswith("cod_SDATA_END = .") and lines[i - 1].strip() == ". = ALIGN(., 16);":
        lines[i - 1] = ""
out = []
for line in lines:
    for sym, a in ALIGNS.items():
        if line.strip().startswith(f"{sym} = ."):
            out.append(line[: len(line) - len(line.lstrip())] + f". = ALIGN(0x{a:X});")
    out.append(line)
p.write_text("\n".join(out) + "\n")
