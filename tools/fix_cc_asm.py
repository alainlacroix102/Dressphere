#!/usr/bin/env python3
"""Fix up EE-GCC compiler output so modern GNU as assembles it like the original build.

1. The original assembler expanded the `move rd, rs` pseudo-instruction to
   `daddu rd, rs, $0`; modern gas emits `or rd, rs, $0` instead.
2. EE-GCC 2.9 in C++ mode emits DWARF2 unwind tables (`__FRAME_BEGIN__`) into
   .data. The original's tables are still part of the raw .data split from the
   game (asm/data), so the compiler's copy is dropped to avoid duplicating them.
3. The compiler's divide-by-zero trap `break 7` was assembled by the original
   toolchain with the code in the low field (`break 0,7`, 0x000001CD); modern gas
   puts a single operand in the high field, so it is rewritten.
4. Soft-float doubles live in integer registers; a double constant comes out as
   `li.d $rN,<value>`, which modern gas rejects for the r5900. The original
   assembler expanded it as a 64-bit integer load, so it becomes `dli` with the
   IEEE bit pattern.
Usage: tools/fix_cc_asm.py file.s   (edits in place)
"""
import re
import struct
import sys
from pathlib import Path

MOVE = re.compile(r"^(\s+)move\t(\$\w+),(\$\w+)", re.M)
BREAK = re.compile(r"^(\s+)break\t(\d+)$", re.M)
LID = re.compile(r"^(\s+)li\.d\t(\$\d+),(\S+)$", re.M)
SECTION = re.compile(r"^\s*\.(text|data|rdata|section|bss|sdata|sbss)\b")


def drop_frame_info(lines):
    out, i = [], 0
    while i < len(lines):
        if lines[i].strip() == ".data" and any("__FRAME_BEGIN__" in l for l in lines[i + 1:i + 6]):
            i += 1
            while i < len(lines) and not SECTION.match(lines[i]):
                i += 1
            continue
        out.append(lines[i])
        i += 1
    return out


p = Path(sys.argv[1])
text = MOVE.sub(r"\1daddu\t\2,\3,$0", p.read_text())
text = BREAK.sub(r"\1break\t0,\2", text)
text = LID.sub(lambda m: "%sdli\t%s,0x%016x" % (m.group(1), m.group(2),
               struct.unpack("<Q", struct.pack("<d", float(m.group(3))))[0]), text)
p.write_text("\n".join(drop_frame_info(text.split("\n"))))
