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
5. Functions listed in config/align_jumps.txt came from objects built with
   -malign-jumps=3 (libgcc); main.c is one translation unit compiled without it,
   so the labels their unconditional jumps target are given `.p2align 3`.
6. Modern gas (mips3 rules) puts a nop between `mtc1 $r,$fN` and a following
   `cvt.s.w $fM,$fN` (COP1 move hazard). The R5900 has no such hazard and the
   original assembler emitted none, so such pairs go inside `.set noreorder`;
   the same holds for any other FPU instruction that reads the moved register
   (with a following j/jal/jr placed between them, the cvt in its delay slot,
   as gas's own delay-slot filling would have done).
7. Modern gas rejects `cvt.w.s` for the r5900; it is emitted as a `.word` with
   the standard COP1 encoding (fmt S, funct 0x24), which is what the original has.
8. A float compare directly followed by a reorder-mode `bc1t`/`bc1f`: modern gas
   puts a hazard nop between them and another in the delay slot; the original
   has only the delay-slot nop, so the pair is emitted that way in noreorder.
9. Variables declared with __attribute__((section(".sdata"))) are small data:
   the compiler emits bare-symbol macro loads/stores (`lw $2,D_x`, `l.s $f0,D_x`),
   which -G0 gas would expand with %hi/%lo. The original addressed them off $gp,
   so they are rewritten to `op reg,%gp_rel(D_x)($28)`.
10. The original assembler expanded `li.d` into a GPR inline only when the low word
   is zero; otherwise it used a literal pool loaded through $at. Such constants are
   loaded from the original pool entries (read, in order, from the function's
   `lui $1,%hi(D_x)` lines in asm/nonmatchings). Multi-instruction inline expansions
   are kept out of branch delay slots, which the old assembler never filled with them.
   Compiler literals (`$LCn` in .rdata, loaded with explicit %hi/%lo) are pointed at the
   original's copy: the symbol among those the original function addresses whose bytes
   in the ROM are equal. Their .rdata blocks are then dropped, keeping the layout.
11. The compiler emits `la $r,sym` when an address goes straight into a register
   without being split; the original assembler expanded it as `lui`/`addiu`
   (32-bit), modern gas for the r5900 EABI as `lui`/`daddiu`. It is expanded by hand.
12. `sqrt.s fd,fs` (GCC's inline sqrtf): the R5900 encodes the source in the ft field
   (0x46000004 | ft << 16 | fd << 6, e.g. 0x460C0004 = sqrt.s $f0,$f12), but modern gas
   uses the standard MIPS fs field, so it is emitted as a `.word`.
Usage: tools/fix_cc_asm.py file.s   (edits in place)
"""
import codecs
import bisect
import os
import re
import struct
import sys
import subprocess
from pathlib import Path

MOVE = re.compile(r"^(\s+)move\t(\$\w+),(\$\w+)", re.M)
BREAK = re.compile(r"^(\s+)break\t(\d+)$", re.M)
LID = re.compile(r"^(\s+)li\.d\t(\$(?:\d+|fp)),(\S+)$", re.M)
CVTWS = re.compile(r"^(\s+)cvt\.w\.s\s+\$f(\d+),\$f(\d+)\s*$", re.M)
SQRTS = re.compile(r"^(\s+)sqrt\.s\s+\$f(\d+),\$f(\d+)\s*$", re.M)
GPREL = re.compile(r"^(\s+)(lw|sw|lh|lhu|lb|lbu|sh|sb|ld|sd|l\.s|s\.s|lwc1|swc1)\t(\$\w+),(D_[0-9A-F]+)(\+\d+)?\s*$", re.M)
LA = re.compile(r"^(\s+)la\t(\$\w+),([A-Za-z_][\w.$]*(?:[+-]\d+)?)\s*$")
SECTION = re.compile(r"^\s*\.(text|data|rdata|section|bss|sdata|sbss)\b")


ALIGN_LIST = Path(__file__).resolve().parent.parent / "config/align_jumps.txt"


ALIGN_AFTER_RETURN = {"func_00338308"}


def align_jumps(lines):
    """In listed functions, 8-byte-align every label that an unconditional
    `b`/`j` targets."""
    names = set()
    if ALIGN_LIST.exists():
        names = {l.split()[0] for l in ALIGN_LIST.read_text().splitlines() if l.strip() and not l.startswith("#")}
    targets, cond, cur = {}, {}, None
    for l in lines:
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur = m.group(1)
        m = re.match(r"\s+(?:b|j)\s+(\$?\w+)\s*$", l)
        if cur in names and m:
            targets[m.group(1)] = targets.get(m.group(1), 0) + 1
        m = re.match(r"\s+b(?:eq|ne|eqz|nez|lez|gez|ltz|gtz)l?\s+.*,(\$L\d+)\s*$", l)
        if cur in names and m:
            cond[m.group(1)] = cond.get(m.group(1), 0) + 1
    # A label reached mostly by conditional branches is not aligned.
    targets = {t for t, n in targets.items() if cond.get(t, 0) <= n}
    out, cur, returned = [], None, False
    for l in lines:
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur = m.group(1)
        elif re.match(r"\s*\.end\s+\w+", l):
            cur, returned = None, False
        # fp-bit unpack_d: the label right after the first return is padded too
        if cur in ALIGN_AFTER_RETURN and re.match(r"\s+j\s+\$31\s*$", l):
            returned = True
        elif returned and re.match(r"\$\w+:", l):
            out.append("\t.p2align 3")
            returned = False
        if cur in names:
            m = re.match(r"(\$?\w+):", l)
            if m and m.group(1) in targets and not (out and out[-1].strip() == ".p2align 3"):
                out.append("\t.p2align 3")
        out.append(l)
    return out


# Functions where gas's delay-slot filling also has to be imitated for a following `b`
# (applying that everywhere changes other functions).
CVT_IN_B_SLOT = {"func_002BAC00", "func_003115A0", "func_001CBEA8", "func_001CAE78", "func_002DA488", "func_0027CE48"}
MTC1_ZERO_LOOP = {"func_001B6788", "func_0012A808"}
MTC1_ZERO_LOOP.add("func_001B3E58")
CVT_IN_B_SLOT |= {"func_00283E78", "func_00284A58"}


CVT_IN_B_SLOT.add("func_002B4FD8")


def no_mtc1_nop(lines):
    out, i, cur = [], 0, None
    while i < len(lines):
        e = re.match(r"\s*\.ent\s+(\w+)", lines[i])
        if e:
            cur = e.group(1)
        m = re.match(r"\s+mtc1\s+\$\w+,(\$f\d+)\s*$", lines[i])
        n = re.match(r"\s+cvt\.s\.w\s+\$f\d+,(\$f\d+)\s*$", lines[i + 1]) if m and i + 1 < len(lines) else None
        if m and not n and i + 1 < len(lines):
            # any other FPU instruction reading the moved register (not a branch)
            j = i + 1
            while j < len(lines) and (lines[j].strip().startswith("#") or is_label(lines[j])):
                j += 1
            u = re.match(r"\s+([a-z][\w.]*)\s+(\S+)\s*$", lines[j]) if j < len(lines) else None
            if (u and (("." in u.group(1) and not u.group(1).startswith("bc1")
                    and re.search(re.escape(m.group(1)) + r"\b", u.group(2).split(",", 1)[-1] if not u.group(1).startswith("c.") else u.group(2)))
                    or (u.group(1) in ("swc1", "s.s") and u.group(2).split(",", 1)[0] == m.group(1)))):
                out += ["\t.set\tnoreorder"] + lines[i:j + 1] + ["\t.set\treorder"]
                i = j + 1
                continue
        z = cur == "func_0019EA10" and re.match(r"\s+mtc1\s+\$0,\$f\d+\s*$", lines[i])
        if z and i + 3 < len(lines) and lines[i + 1].strip() == ".p2align 3" and is_label(lines[i + 2]) \
                and lines[i + 3].split() == [".set", "noreorder"]:
            # loop label after a float zero whose first loop insns are already a noreorder
            # block: start noreorder before the mtc1 so gas pads nothing (func_0019EA10)
            out += ["\t.set\tnoreorder"] + lines[i:i + 3]
            i += 3
            continue
        ls = re.match(r"\s+li\.s\s+(\$f\d+),", lines[i]) or (cur in MTC1_ZERO_LOOP and re.match(r"\s+mtc1\s+\$0,(\$f\d+)\s*$", lines[i]))
        k = i + 1
        while k < len(lines) and lines[k].strip().startswith(".p2align"):
            k += 1
        if ls and k < len(lines) and is_label(lines[k]):
            # a loop label right after li.s: the original gas reset its hazard tracking at
            # the label, so the loop's first FPU use of the constant got no nop (func_00165968)
            j = k
            while j < len(lines) and (lines[j].strip().startswith("#") or is_label(lines[j])):
                j += 1
            u = re.match(r"\s+([a-z][\w.]*)\s+(\S+)\s*$", lines[j]) if j < len(lines) else None
            if u and "." in u.group(1) and not u.group(1).startswith("bc1") \
                    and re.search(re.escape(ls.group(1)) + r"\b", u.group(2).split(",", 1)[-1]):
                out += ["\t.set\tnoreorder"] + lines[i:j + 1] + ["\t.set\treorder"]
                i = j + 1
                continue
            if u and not re.match(r"(j|jal|jr|b\w*)$", u.group(1)):
                # first loop instruction is not an FPU use: gas would still pad the
                # aligned label with hazard nops; the original has none (func_002F2C28)
                out += ["\t.set\tnoreorder"] + lines[i:j] + ["\t.set\treorder"]
                i = j
                continue
        if cur in ("func_002B6FB8", "func_002B6F00") and m and i + 2 < len(lines) and is_label(lines[i + 1]) and "# cvt.w.s" in lines[i + 2]:
            # join label between the mtc1 and the cvt.w.s .word: the original has no hazard nop
            out += ["\t.set\tnoreorder"] + lines[i:i + 3] + ["\t.set\treorder"]
            i += 3
            continue
        if (m or re.match(r"\s+li\.s\s", lines[i])) and not n and i + 1 < len(lines) and "# cvt.w.s" in lines[i + 1] \
                and lines[i + 1].strip().startswith(".word"):
            # gas puts a hazard nop before the cvt.w.s .word after any mtc1 (func_0029EBB0)
            out += ["\t.set\tnoreorder", lines[i], lines[i + 1], "\t.set\treorder"]
            i += 2
            continue
        if m and n and n.group(1) == m.group(1):
            nxt = lines[i + 2] if i + 2 < len(lines) else ""
            jumps = r"\s+(j|jal|jr|b)\s" if cur in CVT_IN_B_SLOT else r"\s+(j|jal|jr)\s"
            if re.match(jumps, nxt):
                # gas would have moved the cvt into this jump's delay slot
                out += ["\t.set\tnoreorder", lines[i], nxt, lines[i + 1], "\t.set\treorder"]
                i += 3
                continue
            out += ["\t.set\tnoreorder", lines[i], lines[i + 1], "\t.set\treorder"]
            i += 2
            continue
        if cur == "func_00316FF0" and i + 2 < len(lines) and re.match(r"\s+l\.s\s", lines[i]) \
                and re.match(r"\s+cvt\.s\.w\s", lines[i + 1]) and re.match(r"\s+jal\s", lines[i + 2]):
            # original leaves the cvt before the jal (load hazard); modern gas fills the slot with it
            out += [lines[i], "\t.set\tnoreorder", lines[i + 1], "\t.set\treorder"]
            i += 2
            continue
        out.append(lines[i])
        i += 1
    return out


def is_label(line):
    return re.match(r"\$?\w+:\s*$", line.strip()) is not None


def no_mfc1_nop(lines):
    """`mfc1` right after a cvt.w.s, or any `mfc1` whose result the next
    instruction reads: gas adds a COP1-move hazard nop before that instruction;
    the original has none (the R5900 interlocks)."""
    out, i = [], 0
    while i < len(lines):
        m = re.match(r"\s+mfc1\s+(\$\w+),", lines[i])
        if m:
            # next instruction already opens a noreorder block (another rule): move the
            # mfc1 inside it so gas does not put a hazard nop at the block boundary
            j = i + 1
            while j < len(lines) and lines[j].strip().startswith("#"):
                j += 1
            if j < len(lines) and lines[j].strip() == ".set\tnoreorder" and j + 1 < len(lines) \
                    and re.search(re.escape(m.group(1)) + r"\b", lines[j + 1].split(None, 1)[-1]):
                out += [lines[j], lines[i]]
                i = j + 1
                continue
            # same, but with a label in between: the original gas reset its hazard
            # tracking at the label, so no nop there either (func_00134540)
            k = j
            while k < len(lines) and is_label(lines[k]):
                k += 1
            if k > j and k < len(lines) and lines[k].strip() == ".set\tnoreorder" and k + 1 < len(lines) \
                    and re.search(re.escape(m.group(1)) + r"\b", lines[k + 1].split(None, 1)[-1]):
                out += ["\t.set\tnoreorder", lines[i]] + lines[j:k]
                i = k
                continue
        if m and not (i >= 1 and "# cvt.w.s" in lines[i - 1]):
            # any mfc1 whose result the next instruction reads (gas adds a nop there)
            j = i + 1
            while j < len(lines) and (lines[j].strip().startswith("#") or is_label(lines[j])):
                j += 1
            u = re.match(r"\s+([a-z][\w.]*)\s+(\S+)\s*$", lines[j]) if j < len(lines) else None
            if (u and not re.match(r"(j|jal|jr|b\w*)$", u.group(1)) and "." not in u.group(1)
                    and re.search(re.escape(m.group(1)) + r"\b", u.group(2))):
                out += ["\t.set\tnoreorder"] + lines[i:j + 1] + ["\t.set\treorder"]
                i = j + 1
                continue
        if i >= 1 and "# cvt.w.s" in lines[i - 1] and re.match(r"\s+mfc1\s", lines[i]):
            j = i + 1
            while j < len(lines) and (lines[j].strip().startswith("#") or is_label(lines[j])
                                      or lines[j].strip() == ".p2align 3"):
                j += 1
            if (j < len(lines) and re.match(r"\s+([a-z]|\.word)", lines[j])
                    and not re.match(r"\s+(j|jal|jr|b\w*)\s", lines[j])):
                out += ["\t.set\tnoreorder"] + lines[i:j + 1] + ["\t.set\treorder"]
                i = j + 1
                continue
        out.append(lines[i])
        i += 1
    return out


def no_c2_nop(lines):
    """`cfc2` whose result the next instruction reads, and `mfc1` feeding a `qmtc2`:
    gas adds a COP move hazard nop; the original has none (the R5900 interlocks)."""
    out, i = [], 0
    while i < len(lines):
        m = re.match(r"\s+(cfc2\.ni|mfc1)\s+(\$\w+),", lines[i])
        if m:
            j = i + 1
            while j < len(lines) and (lines[j].strip().startswith("#") or is_label(lines[j])):
                j += 1
            u = re.match(r"\s+([a-z][\w.]*)\s+([^#]+)", lines[j]) if j < len(lines) else None
            if (u and re.search(re.escape(m.group(2)) + r"\b", u.group(2))
                    and (m.group(1) == "cfc2.ni" or u.group(1) == "qmtc2.ni")):
                out += ["\t.set\tnoreorder"] + lines[i:j + 1] + ["\t.set\treorder"]
                i = j + 1
                continue
        out.append(lines[i])
        i += 1
    return out


def no_fcmp_nop(lines):
    lines = no_c2_nop(lines)
    out, i, noreorder = [], 0, False
    while i < len(lines):
        s = lines[i].strip()
        if s.startswith(".set") and s.endswith("noreorder"):
            noreorder = True
        elif s.startswith(".set") and s.endswith("reorder"):
            noreorder = False
        if noreorder and re.match(r"\s+c\.[a-z]+\.s\s", lines[i]) and i + 1 < len(lines) \
                and lines[i + 1].strip() == ".set\treorder":
            # compare closing another rule's noreorder block (mtc1 $0 + c.eq.s): pull the
            # branch in too, else gas puts a hazard nop between them (func_0026B100)
            j = i + 2
            while j < len(lines) and lines[j].strip().startswith("#"):
                j += 1
            if j < len(lines) and re.match(r"\s+bc1[tf]\s", lines[j]):
                out += [lines[i], lines[j], "\tnop", lines[i + 1]]
                noreorder = False
                i = j + 1
                continue
        if not noreorder and re.match(r"\s+c\.[a-z]+\.s\s", lines[i]):
            j = i + 1
            while j < len(lines) and lines[j].strip().startswith("#"):
                j += 1
            if j < len(lines) and re.match(r"\s+bc1[tf]\s", lines[j]):
                out += ["\t.set\tnoreorder", lines[i], lines[j], "\tnop", "\t.set\treorder"]
                i = j + 1
                continue
        out.append(lines[i])
        i += 1
    return out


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


# Functions whose original never has a volatile access in a call's delay slot (gas ignores
# cc1's `#.set volatile`, so it moves one there).
NO_VOLATILE_IN_SLOT = {"func_001134B8", "func_00195E80", "func_00189000", "func_0018D6C0", "func_00323B68", "func_00199CD0", "func_00114690", "func_00181700", "func_0018D968", "func_0034A568", "func_00315440", "func_003152C8", "func_00315290", "func_0018C138"}
NO_VOLATILE_IN_RETURN_SLOT = {"func_00315358", "func_001758EC", "func_00315588", "func_00315400", "func_00315578"}
NO_VOLATILE_IN_BRANCH_SLOT = {"func_00114798", "func_0011EFC0"}


def no_volatile_in_slot(lines):
    out, noreorder, pending, cur = [], False, False, None
    for l in lines:
        s = l.strip()
        m = re.match(r"\.ent\s+(\w+)", s)
        if m:
            cur = m.group(1)
        if s == ".set\tnoreorder":
            noreorder = True
        elif s == ".set\treorder":
            noreorder = False
        if s == "#NO_APP" and cur in ("func_001758EC", "func_001B4958"):
            pending = True
        elif s == "#.set\tnovolatile":
            pending = cur in NO_VOLATILE_IN_SLOT | NO_VOLATILE_IN_BRANCH_SLOT | NO_VOLATILE_IN_RETURN_SLOT
        elif pending and not noreorder and (re.match(r"jal\s", s) or cur == "func_00114690" and re.match(r"j\s+func_", s) or cur in NO_VOLATILE_IN_BRANCH_SLOT and re.match(r"beq\s", s) or cur == "func_001B4958" and re.match(r"beqz?\s", s)):
            out += ["\t.set\tnoreorder", l, "\tnop", "\t.set\treorder"]
            pending = False
            continue
        elif pending and not noreorder and cur in NO_VOLATILE_IN_RETURN_SLOT and re.match(r"(j\s+\$31|b\s)", s):
            out += ["\t.set\tnoreorder", l, "\tnop", "\t.set\treorder"]
            pending = False
            continue
        elif s and not s.startswith("#"):
            pending = False
        out.append(l)
    return out


# Functions whose original has `mflo; jal; nop`: the original gas never moved mflo into the
# delay slot, modern gas does.
NO_MFLO_IN_SLOT = {"func_003485D8"}
# Same for one `sw` before a call (the last word of a struct copy).
NO_SW_IN_SLOT = {("D_001A14B8", "sw\t$2,48($sp)")}


def no_mflo_in_slot(lines):
    out, pending, cur = [], False, None
    for l in lines:
        s = l.strip()
        m = re.match(r"\.ent\s+(\w+)", s)
        if m:
            cur = m.group(1)
        if cur in NO_MFLO_IN_SLOT and re.match(r"mflo\s", s) or (cur, s) in NO_SW_IN_SLOT:
            pending = True
        elif pending and re.match(r"jal\s", s):
            out += ["\t.set\tnoreorder", l, "\tnop", "\t.set\treorder"]
            pending = False
            continue
        elif s and not s.startswith("#"):
            pending = False
        out.append(l)
    return out


# The original assembler built the zero-extended 64-bit constant 0xffff0000 as
# `lui; dsrl32`; modern gas emits `li 0xffff; dsll 16`.
DLI_HI16 = re.compile(r"^(\s+)dli\t(\$\d+),0xffff0000\b[^\n]*$", re.M)


# The original assembler never moved the second half of an unaligned store (`sdr`/`swr`)
# into a following jump's delay slot.
def pin_unaligned_store(lines):
    out, noreorder = [], False
    for i, l in enumerate(lines):
        s = l.strip()
        if s.startswith(".set") and s.endswith("noreorder"):
            noreorder = True
        elif s.startswith(".set") and s.endswith("reorder"):
            noreorder = False
        if not noreorder and re.match(r"\s+(sdr|swr)\s", l):
            j = i + 1
            while j < len(lines) and lines[j].strip().startswith("#"):
                j += 1
            if j < len(lines) and re.match(r"\s+(jal|j|jr|jalr)\s", lines[j]):
                out += ["\t.set\tnoreorder", l, "\t.set\treorder"]
                continue
        out.append(l)
    return out


p = Path(sys.argv[1])
text = MOVE.sub(r"\1daddu\t\2,\3,$0", p.read_text())
text = BREAK.sub(r"\1break\t0,\2", text)
text = DLI_HI16.sub(r"\1.set\tnoreorder\n\1lui\t\2,0xffff\n\1dsrl32\t\2,\2,0\n\1.set\treorder", text)
text = CVTWS.sub(lambda m: "%s.word\t0x%08x\t# cvt.w.s $f%s,$f%s" % (m.group(1),
                 0x46000024 | (int(m.group(3)) << 11) | (int(m.group(2)) << 6), m.group(2), m.group(3)), text)
text = SQRTS.sub(lambda m: "%s.word\t0x%08x\t# sqrt.s $f%s,$f%s" % (m.group(1),
                 0x46000004 | (int(m.group(3)) << 16) | (int(m.group(2)) << 6), m.group(2), m.group(3)), text)
text = GPREL.sub(lambda m: "%s%s\t%s,%%gp_rel(%s%s)($28)" % (m.group(1),
                 {"l.s": "lwc1", "s.s": "swc1"}.get(m.group(2), m.group(2)), m.group(3), m.group(4), m.group(5) or ""), text)
# Functions whose original does have the %gp_rel load in the jump delay slot.
NO_PIN_GPREL = {"func_0010C4E0"}


def pin_gprel_before_jump(lines):
    """A bare-symbol load (`l.s $f12,D_x`) was a macro to the original gas, which never
    moves a macro into a following jump's delay slot. After the %gp_rel rewrite it is a
    plain instruction modern gas would swap into that slot: pin it (func_001059F8)."""
    out, i, noreorder, cur = [], 0, False, None
    while i < len(lines):
        s = lines[i].strip()
        e = re.match(r"\.ent\s+(\w+)", s)
        if e:
            cur = e.group(1)
        if s.startswith(".set") and s.endswith("noreorder"):
            noreorder = True
        elif s.startswith(".set") and s.endswith("reorder"):
            noreorder = False
        if not noreorder and cur not in NO_PIN_GPREL and re.match(r"\s+(lwc1|lw)\s+\S+,%gp_rel\(", lines[i]):
            j = i + 1
            while j < len(lines) and lines[j].strip().startswith("#"):
                j += 1
            if j < len(lines) and re.match(r"\s+(jal|j|jr|jalr)\s", lines[j]):
                out += ["\t.set\tnoreorder", lines[i], "\t.set\treorder"]
                i += 1
                continue
        out.append(lines[i])
        i += 1
    return out


ASM_DIR = Path(__file__).resolve().parent.parent / "asm/nonmatchings/main"


_alabel_lines = None


def alabel_lines():
    """(file, line) of every alabel in the split asm, searched once, in grep's file order."""
    global _alabel_lines
    if _alabel_lines is None:
        r = subprocess.run(["grep", "-F", "alabel ", "-r", str(ASM_DIR)], capture_output=True, text=True)
        _alabel_lines = [l.split(":", 1) for l in r.stdout.splitlines()]
    return _alabel_lines


def original_text(name):
    """The original function's disassembly ("" when it has none)."""
    f = ASM_DIR / f"{name}.s"
    if f.exists():
        return f.read_text()
    # a function that is only an `alabel` inside another function's .s file
    # (one INCLUDE_ASM covering several functions, e.g. func_00199F78)
    hits = [f for f, l in alabel_lines() if f"alabel {name}" in l]
    if not hits:
        return ""
    t = Path(hits[0]).read_text()
    t = t[t.find(f"alabel {name}"):]
    e = t.find("alabel", len("alabel"))
    return t[:e] if e > 0 else t


def literal_pool(name):
    """Symbols the original function loads through $at (`lui $1,%hi(D_x)`), in order:
    the old assembler's literal pool for li.d constants it could not build inline."""
    t = original_text(name) or func_asm_text(name)
    return re.findall(r"lui\s+\$1, %hi\((D_[0-9A-F]+)\)", t)


ROM = Path(__file__).resolve().parent.parent / "iso/SLUS_206.72.rom"
_rom = None


def rom_bytes(addr, n):
    global _rom
    if _rom is None:
        _rom = ROM.read_bytes() if ROM.exists() else b""
    return _rom[addr - 0x100000:addr - 0x100000 + n]


def lc_values(lines):
    """$LCn label -> its data bytes, from the compiler's .rdata literal entries."""
    vals, cur, data = {}, None, b""
    for l in lines:
        m = re.match(r"(\$LC\d+):", l)
        if m:
            if cur:
                vals[cur] = data
            cur, data = m.group(1), b""
            continue
        m = re.match(r"\s+\.word\s+(0x[0-9a-f]+|-?\d+)", l)
        if cur and m:
            data += struct.pack("<I", int(m.group(1), 0) & 0xFFFFFFFF)
            continue
        m = re.match(r'\s+\.ascii\s+"(.*)"\s*$', l)
        if cur and m:
            data += codecs.escape_decode(m.group(1).encode())[0]
            continue
        if cur and not l.strip().startswith(".align"):
            vals[cur], cur = data, None
    if cur:
        vals[cur] = data
    return vals


def map_lc_refs(lines):
    """A compiler literal ($LCn) referenced by a function: the original's copy is one of
    the symbols the original function addresses explicitly; pick the one whose bytes in
    the ROM equal the literal and use it, so no new .rdata is emitted."""
    vals = lc_values(lines)
    out, cur, cand = [], None, []
    for l in lines:
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur, cand = m.group(1), None
        for lc in re.findall(r"\$LC\d+", l):
            if lc in vals and not l.lstrip().startswith(lc + ":"):
                if cand is None:
                    cand = sorted(set(re.findall(r"lui\s+\$(?!1,)\d+, %hi\((D_[0-9A-F]+)\)", original_text(cur))))
                hit = [s for s in cand if rom_bytes(int(s[2:], 16), len(vals[lc])) == vals[lc]]
                if hit:
                    l = re.sub(re.escape(lc) + r"\b", hit[0], l)
        out.append(l)
    return out


DATA_DIR = Path(__file__).resolve().parent.parent / "asm/data"
_jtbls = None


_jtbl_rest = {}


def original_jtbls():
    """jtbl_X -> its entry labels, from the split rodata. When the splitter cut a table
    short (a data symbol starts inside it), the rest of the entries stay in the next block
    as raw text addresses; _jtbl_rest[jtbl_X] counts them."""
    global _jtbls
    if _jtbls is None:
        _jtbls = {}
        for f in DATA_DIR.rglob("*.s"):
            cur, last, rest, carry = None, None, None, None
            for l in f.read_text().splitlines():
                m = re.match(r"dlabel (jtbl_[0-9A-F]+)", l)
                if m:
                    cur = _jtbls.setdefault(m.group(1), [])
                    rest = carry = None
                    continue
                if re.match(r"dlabel ", l):
                    rest, carry = last or carry, None
                    last = None
                    continue
                if cur is not None:
                    m = re.search(r"\.word (L[0-9A-F]+|func_[0-9A-F]{8})\b", l)
                    if m:
                        cur.append(m.group(1))
                    elif l.startswith("enddlabel"):
                        last = [k for k, v in _jtbls.items() if v is cur][0]
                        cur = None
                    continue
                if rest is not None:
                    m = re.search(r"\.word 0x(00[123][0-9A-F]{5})\b", l)
                    if m:
                        _jtbl_rest[rest] = _jtbl_rest.get(rest, 0) + 1
                    elif l.startswith("enddlabel"):
                        rest, carry = None, rest
                    elif ".word" in l:
                        rest = None
                    elif re.search(r"\.word", l) and not re.search(r"\.word 0x00000000\b", l):
                        _jtbl_rest.pop(rest, None)
                        rest = None
    return _jtbls


_func_addrs = None


def func_addrs():
    """Sorted addresses of the func_XXXXXXXX.s files, listed once (the folder is large)."""
    global _func_addrs
    if _func_addrs is None:
        _func_addrs = sorted(int(n[5:13], 16) for n in os.listdir(ASM_DIR)
                             if re.fullmatch(r"func_[0-9A-F]{8}\.s", n))
    return _func_addrs


def func_asm_text(name):
    """The original asm of one function: its own .s, or, for a function inside a
    multi-function block (one INCLUDE_ASM covering several functions), the part of the
    containing block's .s from that function's address on."""
    f = ASM_DIR / f"{name}.s"
    if f.exists():
        return f.read_text()
    m = re.fullmatch(r"func_([0-9A-F]{8})", name)
    if not m:
        return ""
    addr = int(m.group(1), 16)
    k = bisect.bisect_left(func_addrs(), addr)
    if k == 0:
        return ""
    t = (ASM_DIR / ("func_%08X.s" % func_addrs()[k - 1])).read_text()
    k = t.find(" %08X " % addr)
    return t[k:] if k >= 0 else ""


# Switch tables that sit inside an unsplit rodata blob (no jtbl_ symbol, raw addresses):
# func -> the tables' addresses in code order. The raw entries match once the code does.
RAW_JTBLS = {
    "func_00197170": ["D_00480958+0x88", "D_00480958+0xD8", "D_00480958+0x138"],
}


def map_jump_tables(lines):
    """A switch compiled to a jump table: point it at the original table (jtbl_X in the
    split rodata) and define that table's labels at our matching case labels, instead of
    emitting a new table into .rdata."""
    out, i, func, orig = [], 0, None, []
    renames = {}
    raw = []
    while i < len(lines):
        l = lines[i]
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            func = m.group(1)
            orig = list(dict.fromkeys(re.findall(r"%hi\((jtbl_[0-9A-F]+)\)", func_asm_text(func))))
            raw = list(RAW_JTBLS.get(func, []))
        if l.strip() == ".rdata" and raw and i + 2 < len(lines):
            j = i + 1
            while j < len(lines) and not SECTION.match(lines[j]):
                j += 1
            block = lines[i + 1:j]
            labels = [m.group(1) for m in (re.match(r"(\$L\d+):", b) for b in block) if m]
            if len(labels) == 1 and any(re.match(r"\s+\.word\s+\$L\d+", b) for b in block):
                renames[labels[0]] = raw.pop(0)
                out.append(lines[j])
                i = j + 1
                continue
        if l.strip() == ".rdata" and orig and i + 2 < len(lines):
            j = i + 1
            while j < len(lines) and not SECTION.match(lines[j]):
                j += 1
            block = lines[i + 1:j]
            labels = [re.match(r"(\$L\d+):", b).group(1) for b in block if re.match(r"\$L\d+:", b)]
            words = [re.match(r"\s+\.word\s+(\$L\d+)", b).group(1) for b in block if re.match(r"\s+\.word\s+\$L\d+", b)]
            tbl = orig[0]
            ents = original_jtbls().get(tbl, [])
            if len(labels) == 1 and words and (len(words) == len(ents) or len(ents) < len(words) <= len(ents) + _jtbl_rest.get(tbl, 0)):
                # (entries past a split are raw addresses: they match once the code does)
                orig.pop(0)
                renames[labels[0]] = tbl
                out.append(lines[j])  # the section switch back (.text)
                for ours, theirs in zip(words, ents):
                    out += ["\t.globl\t%s" % theirs, "%s = %s" % (theirs, ours)]
                i = j + 1
                continue
        out.append(l)
        i += 1
    if renames:
        pat = re.compile("|".join(re.escape(k) + r"\b" for k in renames))
        out = [pat.sub(lambda m: renames[m.group(0)], l) for l in out]
    return out


def expand_la(lines):
    out = []
    for l in lines:
        m = LA.match(l)
        if m:
            ind, r, sym = m.groups()
            out += ["\t.set\tnoreorder", "%slui\t%s,%%hi(%s)" % (ind, r, sym),
                    "%saddiu\t%s,%s,%%lo(%s)" % (ind, r, r, sym), "\t.set\treorder"]
            continue
        out.append(l)
    return out


def expand_lis(lines):
    """li.s whose low half is nonzero: the original assembler (-G8) put it in .lit4 and
    loaded it off $gp; use the original's entries, in order of the function's gp_rel lwc1."""
    out, pool = [], []
    for l in lines:
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            f = ASM_DIR / f"{m.group(1)}.s"
            pool = re.findall(r"lwc1\s+\$f\d+, %gp_rel\((D_[0-9A-F]+)\)", f.read_text()) if f.exists() else []
        m = re.match(r"(\s+)li\.s\t(\$f\d+),(\S+)\s*$", l)
        if m and pool:
            bits = struct.unpack("<I", struct.pack("<f", float(m.group(3))))[0]
            if bits & 0xFFFF:
                out.append("%slwc1\t%s,%%gp_rel(%s)($28)" % (m.group(1), m.group(2), pool.pop(0)))
                continue
        out.append(l)
    return out


def expand_lid(lines):
    """li.d into an integer register. The original assembler built constants whose low
    word is zero inline (dli); others it put in a literal pool and loaded via $at. For
    the latter, load the original pool entry (taken in order from the function's asm)."""
    out, cur, pool = [], None, []
    for l in lines:
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur, pool = m.group(1), literal_pool(m.group(1))
        m = re.match(r"(\s+)ld\t(\$\d+),(\$LC\d+)\s*$", l)
        if m and pool:
            # a compiler literal-pool entry: the original's entry is the next pool symbol
            sym = pool.pop(0)
            out += ["\t.set\tnoreorder", "\t.set\tnoat", "%slui\t$1,%%hi(%s)" % (m.group(1), sym),
                    "%sld\t%s,%%lo(%s)($1)" % (m.group(1), m.group(2), sym), "\t.set\tat", "\t.set\treorder"]
            continue
        m = LID.match(l)
        if m:
            bits = struct.unpack("<Q", struct.pack("<d", float(m.group(3))))[0]
            short = bits == 0 or (bits >> ((bits & -bits).bit_length() - 1)) < 0x10000
            if not short and pool:
                sym = pool.pop(0)
                out += ["\t.set\tnoreorder", "\t.set\tnoat", "%slui\t$1,%%hi(%s)" % (m.group(1), sym),
                        "%sld\t%s,%%lo(%s)($1)" % (m.group(1), m.group(2), sym), "\t.set\tat", "\t.set\treorder"]
            elif bits >> 16 and bits != 0xFFFFFFFFFFFFFFFF and bits & ~0xFFFF:
                # several instructions: the old assembler never moved part of a macro
                # expansion into a following branch delay slot, so keep it out of reach
                out += ["\t.set\tnoreorder", "%sdli\t%s,0x%016x" % (m.group(1), m.group(2), bits),
                        "\t.set\treorder"]
            else:
                out.append("%sdli\t%s,0x%016x" % (m.group(1), m.group(2), bits))
            continue
        out.append(l)
    # drop .rdata blocks that only held $LC entries which are no longer referenced
    text = "\n".join(out)
    res, i = [], 0
    while i < len(out):
        if out[i].strip() == ".rdata":
            j = i + 1
            while j < len(out) and not SECTION.match(out[j]):
                j += 1
            labels = re.findall(r"^(\$LC\d+):", "\n".join(out[i:j]), re.M)
            if labels and not any(re.search(re.escape(lb) + r"\b", text.replace(lb + ":", "")) for lb in labels):
                i = j
                continue
        res.append(out[i])
        i += 1
    return res


# func_00340D20 (newlib _strtod_r): the original assembler padded its two backward
# `goto ovfl` branches as short loops (4 and 3 nops); cc1 and modern gas do not.
# (preceding instruction, branch, nops)
PAD_BEFORE_BRANCH = {"func_0021B148": [(r"addu\t\$8,\$8,\$4$", r"beq\t\$3,\$2,", 1)],
                     "func_00291BC8": [(r"#nop$", r"bnel\t\$3,\$0,", 2)],
                     # newlib memset and memcpy: apparently built by a 2.96-like compiler, which pads a
                     # short loop with nops and still fills the branch delay slot; ours never does
                     # both. (memset: 3 in the byte loop, 2 in the 8-byte loop; memcpy: 1)
                     "func_0033EBE0": [(r"", r"bne\t\$6,\$2,", 3), (r"", r"beql\t\$2,\$0,", 2)],
                     "func_0033EA2C": [(r"", r"bne\t\$6,\$4,", 1)],
                     "func_00340D20": [(r"sltu\t\$2,\$2,\$18$", r"bne\t\$2,\$0,", 4),
                                       (r"dli\t\$2,0x7fefffffffffffff\b", r"beq\t\$22,\$2,", 3)]}

# Same for newlib memmove, strlen, strcat, strcpy and strncpy.
PAD_BEFORE_BRANCH["func_0033EADC"] = [(r"", r"bne\t\$6,\$4,", 1)]
PAD_BEFORE_BRANCH["func_00340740"] = [(r"#nop$|lb\t\$2,0\(\$4\)$", r"bnel\t\$2,\$0,", 4)]
PAD_BEFORE_BRANCH["func_0034022C"] = [(r"#nop$|\$L\d+:$|lb\t\$2,0\(\$4\)$", r"bnel\t\$2,\$0,", 4)]
PAD_BEFORE_BRANCH["func_0034062C"] = [(r"sll\t\$2,\$2,24$|#NO_APP$", r"bne\t\$2,\$0,", 1)]
PAD_BEFORE_BRANCH["func_00340B10"] = [(r"addu\t\$4,\$4,1$", r"bne\t\$2,\$0,", 2)]


def pad_before_branch(lines):
    out, cur = [], None
    for i, l in enumerate(lines):
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur = m.group(1)
        if l.strip() == ".set\tnoreorder":
            for before, branch, n in PAD_BEFORE_BRANCH.get(cur, ()):
                prev = next((x.strip() for x in reversed(out) if x.strip()), "")
                nxt = [x.strip() for x in lines[i + 1:i + 3]]
                if re.match(before, prev) and any(re.match(branch, x) for x in nxt):
                    out += ["\tnop"] * n
        out.append(l)
    return out


p.write_text("\n".join(pad_before_branch(no_volatile_in_slot(pin_gprel_before_jump(no_fcmp_nop(no_mfc1_nop(no_mtc1_nop(align_jumps(expand_la(expand_lis(expand_lid(map_lc_refs(map_jump_tables(drop_frame_info(text.split("\n"))))))))))))))))


# Functions whose original keeps the volatile `lw $4` ahead of `jal PollSema` (nop in the slot);
# modern gas moves it into the slot.
LW_BEFORE_POLLSEMA = {"func_00324AD8", "func_00324070", "func_00324370", "func_00324688"}


def lw_before_pollsema(lines):
    out, cur, i = [], None, 0
    while i < len(lines):
        m = re.match(r"\s*\.ent\s+(\w+)", lines[i])
        if m:
            cur = m.group(1)
        if (cur in LW_BEFORE_POLLSEMA and re.match(r"\tlw\t\$4,%lo\(\w+\)\(\$\d+\)$", lines[i])
                and lines[i + 1:i + 3] == ["\t#.set\tnovolatile", "\tjal\tPollSema"]):
            out += ["\t.set\tnoreorder", lines[i], lines[i + 1], "\t.set\treorder"]
            i += 2
            continue
        out.append(lines[i])
        i += 1
    return out


p.write_text("\n".join(lw_before_pollsema(p.read_text().split("\n"))))


# `li $r,0x80000000` (unsigned) was a macro to the original gas, which never moves a
# macro into the following jal's delay slot; modern gas swaps the lui into it.
NO_ULUI_IN_SLOT = {"func_0034B238", "func_00350F50"}


def no_ului_in_slot(lines):
    out, cur, noreorder = [], None, False
    for i, l in enumerate(lines):
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur = m.group(1)
        s = l.strip()
        if s == ".set\tnoreorder":
            noreorder = True
        elif s == ".set\treorder":
            noreorder = False
        if (cur in NO_ULUI_IN_SLOT and not noreorder and re.match(r"\tli\t\$\d+,2147483648\b", l)
                and i + 1 < len(lines) and re.match(r"\tjal\t", lines[i + 1])):
            out += ["\t.set\tnoreorder", l, "\t.set\treorder"]
            continue
        out.append(l)
    return out


p.write_text("\n".join(no_ului_in_slot(p.read_text().split("\n"))))


# The original assembler left func_0017CC20's last `$L: move $2,$4; j $31` slot
# empty; modern gas would move the `move` into it.
p.write_text(re.sub(r"(\n\$L\d+:\n\t(?:move|daddu)\t\$2,\$4[^\n]*\n)(\tj\t\$31\n)(\t\.end\tfunc_0017CC20)",
                    r"\1\t.set\tnoreorder\n\2\tnop\n\t.set\treorder\n\3", p.read_text()))


# The original had a bare-symbol `l.s` (a macro, never moved) before a `b` in
# func_00123648; keep modern gas from moving the %gp_rel load into that slot.
p.write_text(re.sub(r"\.ent\s+func_00123648\b.*?\.end\s+func_00123648\b",
                    lambda m: re.sub(r"\n([ \t]+(?:lwc1|lw)\s+\S+,%gp_rel\([^\n]*)(?=\n(?:[ \t]*#[^\n]*\n)*[ \t]+b\s)",
                                     r"\n\t.set\tnoreorder\n\1\n\t.set\treorder", m.group(0)),
                    p.read_text(), flags=re.S))


p.write_text("\n".join(no_mflo_in_slot(p.read_text().split("\n"))))


p.write_text("\n".join(pin_unaligned_store(p.read_text().split("\n"))))


# R5900 short-loop padding the original compiler added before one jump that our cc1 leaves
# unpadded: its mips_r5900_lengthen_loops pass (md_reorg, before delay-slot filling) only pads a
# jump whose target label it saw since the last call, which no C form found reproduces here.
# Opt-in per function: the callee of the call that precedes the jump.
SHORT_LOOP_PADS = {"func_00243260": "func_00240EF8"}


# Same padding, one nop, before a short inner loop's conditional branch (delay slot empty).
SHORT_LOOP_PAD1 = {"func_0028B620", "func_0028D058"}


def short_loop_pads(lines):
    out, cur, after_call = [], None, False
    for i, l in enumerate(lines):
        m = re.match(r"\s*\.ent\s+(\w+)", l)
        if m:
            cur, after_call = m.group(1), False
        if (cur in SHORT_LOOP_PAD1 and l == "\t.set\tnoreorder" and i + 3 < len(lines)
                and re.match(r"\tbne\t\$\d+,\$0,\$L\d+$", lines[i + 2]) and lines[i + 3] == "\tnop"):
            out += ["\t.set\tnoreorder", "\tnop", "\t.set\treorder"]
        if cur in SHORT_LOOP_PADS:
            if re.match(r"\tjal\t", l):
                after_call = l.split("\t")[2] == SHORT_LOOP_PADS[cur]
            elif (after_call and l == "\t.set\tnoreorder" and i + 2 < len(lines)
                    and re.match(r"\t(b|j)\t\$L\d+$", lines[i + 2])):
                out += ["\t.set\tnoreorder"] + ["\tnop"] * 4 + ["\t.set\treorder"]
                after_call = False
        out.append(l)
    return out


p.write_text("\n".join(short_loop_pads(p.read_text().split("\n"))))


# Functions whose original address is 4 mod 8 (hand-written and library objects are only
# 4-byte aligned): they must not get cc1's 8-byte function alignment. Listed explicitly:
# some func_XXXXXXXX names inside multi-function blocks do not equal their address.
ALIGN_4 = {
    "func_0034B904", "func_0012FDFC", "func_001758EC", "func_00223384", "func_00175EB4",
    "func_00257E5C", "func_0025802C", "func_0012F9D4", "func_00175E24", "func_00175984",
    "func_0012FD3C", "func_00175E5C", "func_00175ECC", "func_0033EA2C", "func_0033EADC",
    "func_0034062C", "func_0034022C", "func_00130054", "func_0012FB5C",
}
p.write_text(re.sub(r"\.p2align 3(?=\n\t\.globl\t(\w+)\n)",
                    lambda m: ".p2align 2" if m.group(1) in ALIGN_4 else m.group(0), p.read_text()))
