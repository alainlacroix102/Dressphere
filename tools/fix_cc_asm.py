#!/usr/bin/env python3
"""Fix up EE-GCC compiler output so modern GNU as assembles it like the original ee-as.

The original assembler expanded the `move rd, rs` pseudo-instruction to
`daddu rd, rs, $0`; modern gas emits `or rd, rs, $0` instead.
Usage: tools/fix_cc_asm.py file.s   (edits in place)
"""
import re
import sys
from pathlib import Path

MOVE = re.compile(r"^(\s+)move\t(\$\w+),(\$\w+)", re.M)

p = Path(sys.argv[1])
p.write_text(MOVE.sub(r"\1daddu\t\2,\3,$0", p.read_text()))
