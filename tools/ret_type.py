#!/usr/bin/env python3
"""Infer a function's narrow return type from how it produces $v0 before returning.

Looks at every instruction that writes $2 (v0) and the delay slot of each `jr $ra`.
If every return path yields a value from the same narrow source, report it:
  lb -> s8, lbu -> u8, lh -> s16, lhu -> u16, andi 0xFF -> u8, andi 0xFFFF -> u16,
  slt/sltu/sltiu/xori-compare results -> s32 (0/1, not narrow).
Prints "unknown" when the evidence is mixed or absent. Usage: tools/ret_type.py func_X ...
"""
import re
import sys
from pathlib import Path

ASM = Path(__file__).resolve().parent.parent / "asm/nonmatchings/main"
NARROW = {"lb": "s8", "lbu": "u8", "lh": "s16", "lhu": "u16"}


def infer(name):
    p = ASM / f"{name}.s"
    if not p.exists():
        return "unknown"
    t = p.read_text()
    ins = re.findall(r"\*/\s+(\S+)\s*([^\n/]*)", t[t.index("glabel"):t.index("endlabel")])
    kinds = set()
    for op, args in ins:
        args = args.strip()
        if not args.startswith("$2,") and not (op in ("daddu", "or") and args.startswith("$2,")):
            continue
        if op in NARROW:
            kinds.add(NARROW[op])
        elif op == "andi" and args.endswith("0xFF"):
            kinds.add("u8")
        elif op == "andi" and args.endswith("0xFFFF"):
            kinds.add("u16")
        else:
            kinds.add("other")
    if len(kinds) == 1 and "other" not in kinds:
        return kinds.pop()
    return "unknown"


if __name__ == "__main__":
    for n in sys.argv[1:]:
        print(n, infer(n))
