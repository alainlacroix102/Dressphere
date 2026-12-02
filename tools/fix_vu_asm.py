#!/usr/bin/env python3
"""Post-split asm fixups for GNU as.

1. Rename .Lxxxxxxxx labels to Lxxxxxxxx so jump tables can reference them.
2. Rewrite VU0 macro-mode (COP2) instructions that GNU as cannot parse as raw .word.

splat/rabbitizer prints each instruction with its original bytes in a comment:
    /* 0F880 0010F880 BC213E4A */  vmulax.xyzw ACC, $vf4, $vf7x
Those bytes are little-endian, so the word is 0x4A3E21BC. Replacing the mnemonic
with `.word` keeps the output byte-identical. Idempotent; run after `make split`.
"""
import re
import sys
from pathlib import Path

LOCAL = re.compile(r"(?<![\w.])\.L([0-9A-F]{8})\b")
LINE = re.compile(r"^(\s*/\* [0-9A-F]+ [0-9A-F]{8} ([0-9A-F]{8}) \*/\s+)(v[a-z0-9.]+)\s+(.*)$")


def fix(path):
    lines = path.read_text().splitlines(keepends=True)
    changed = False
    for i, l in enumerate(lines):
        m = LINE.match(l.rstrip("\n"))
        if not m:
            continue
        b = m.group(2)
        word = b[6:8] + b[4:6] + b[2:4] + b[0:2]
        lines[i] = f"{m.group(1)}.word 0x{word} /* {m.group(3)} {m.group(4)} */\n"
        changed = True
    text = "".join(lines)
    # Jump tables in .rodata reference labels inside functions; gas never exports
    # ".L" names, so rename them to plain "L" labels (jlabel makes them global).
    new = LOCAL.sub(r"L\1", text)
    if new != text:
        changed = True
    if changed:
        path.write_text(new)
    return changed


def main():
    root = Path(sys.argv[1] if len(sys.argv) > 1 else "asm")
    n = sum(fix(p) for p in root.rglob("*.s"))
    print(f"fixed up {n} asm files")


if __name__ == "__main__":
    main()
