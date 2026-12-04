#!/usr/bin/env python3
"""Random-mutation permuter for near-miss functions.

Takes a scratch file in the try_c.py format (header lines, then ONE function
definition on a single line) and repeatedly applies small source rewrites to
that function, keeping any change that does not make the compiled code worse
compared with the original assembly. Stops on an exact (relocation-masked)
match or after --iters attempts, and writes the best version to --out.

Mutations: swap adjacent statements in any block, move a declaration,
swap operands of a commutative operator, toggle `register` on a local,
split/merge `T x = e;` initialisations.

Usage: tools/permute.py scratch.c FUNC [--iters N] [--seed S] [--out best.c]
"""
import argparse
import difflib
import random
import re
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import try_c  # noqa: E402

TYPES = r"(?:register\s+)?(?:const\s+)?(?:u8|s8|u16|s16|u32|s32|u64|s64|f32|f64|char|int|void)\b"


def score(text, name, tmp):
    p = tmp / "p.c"
    p.write_text(text)
    try:
        funcs = try_c.build(p, tmp)
    except (SystemExit, Exception):
        return None
    if name not in funcs:
        return None
    got, orig = funcs[name], try_c.original(name)
    while len(got) > len(orig) and got[-1][0] == 0:
        got.pop()
    # equal masked words count as equal only if the relocated symbol also agrees
    a = [(try_c.mask(g[0], g[2]), g[2] if try_c.same_insn(g, o) else "?") for g, o in zip(got, orig)]
    a += [(try_c.mask(g[0], g[2]), "") for g in got[len(orig):]]
    b = [(try_c.mask(o[0], g[2]), g[2]) for g, o in zip(got, orig)] + [(o[0], "") for o in orig[len(got):]]
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    same = sum(bl.size for bl in sm.get_matching_blocks())
    return (len(a) - same) + (len(b) - same)


def blocks(body):
    """Return (start, end) spans of every {...} block content, including the whole body."""
    out, stack = [], []
    for i, c in enumerate(body):
        if c == "{":
            stack.append(i)
        elif c == "}" and stack:
            s = stack.pop()
            out.append((s + 1, i))
    return out


def statements(text):
    """Split a block's content into top-level statements (as (start, end) spans)."""
    spans, i, n, start = [], 0, len(text), None
    depth_p = depth_b = 0
    while i < n:
        c = text[i]
        if start is None:
            if c.isspace():
                i += 1
                continue
            start = i
        if c == "(":
            depth_p += 1
        elif c == ")":
            depth_p -= 1
        elif c == "{":
            depth_b += 1
        elif c == "}":
            depth_b -= 1
            if depth_b == 0 and depth_p == 0:
                rest = text[i + 1:].lstrip()
                if not rest.startswith("else"):
                    spans.append((start, i + 1))
                    start = None
        elif c == ";" and depth_p == 0 and depth_b == 0:
            rest = text[i + 1:].lstrip()
            if not rest.startswith("else"):
                spans.append((start, i + 1))
                start = None
        i += 1
    return spans


def mutate(func, rng):
    head, body = func[:func.index("{") + 1], func[func.index("{") + 1:func.rindex("}")]
    kind = rng.randrange(6)
    if kind in (0, 1):  # swap adjacent statements / move a declaration
        bl = rng.choice(blocks("{" + body + "}"))
        inner = ("{" + body + "}")[bl[0]:bl[1]]
        st = statements(inner)
        if len(st) < 2:
            return None
        k = rng.randrange(len(st) - 1)
        a, b = st[k], st[k + 1]
        sa, sb = inner[a[0]:a[1]], inner[b[0]:b[1]]
        new_inner = inner[:a[0]] + sb + inner[a[1]:b[0]] + sa + inner[b[1]:]
        full = "{" + body + "}"
        full = full[:bl[0]] + new_inner + full[bl[1]:]
        return head + full[1:-1] + "}"
    if kind == 2:  # commutative operand swap
        pat = re.compile(r"(?<![\w.>\]])([\w]+(?:\[[^\]]*\])?)\s(\+|\*|==|!=|&|\||\^)\s([\w]+(?:\[[^\]]*\])?)(?![\w(\[])")
        ms = list(pat.finditer(body))
        if not ms:
            return None
        m = rng.choice(ms)
        body = body[:m.start()] + f"{m.group(3)} {m.group(2)} {m.group(1)}" + body[m.end():]
        return head + body + "}"
    if kind == 3:  # toggle register on a local declaration
        ms = list(re.finditer(r"(?<=[{;]\s)(register\s+)?((?:u8|s8|u16|s16|u32|s32|f32)\b\s*\*?\s*\w+)", body))
        if not ms:
            return None
        m = rng.choice(ms)
        rep = m.group(2) if m.group(1) else "register " + m.group(2)
        return head + body[:m.start()] + rep + body[m.end():] + "}"
    if kind == 4:  # split `T x = e;` into `T x; x = e;` (declaration stays first)
        ms = list(re.finditer(r"(" + TYPES + r"\s*\*?\s*)(\w+) = ([^;]+);", body))
        if not ms:
            return None
        m = rng.choice(ms)
        return head + body[:m.start()] + f"{m.group(1)}{m.group(2)}; {m.group(2)} = {m.group(3)};" + body[m.end():] + "}"
    # kind 5: swap two adjacent declarations only
    ms = list(re.finditer(r"(" + TYPES + r"[^;=(]*(?:=[^;]*)?;)\s(" + TYPES + r"[^;=(]*(?:=[^;]*)?;)", body))
    if not ms:
        return None
    m = rng.choice(ms)
    return head + body[:m.start()] + m.group(2) + " " + m.group(1) + body[m.end():] + "}"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("src")
    ap.add_argument("func")
    ap.add_argument("--iters", type=int, default=400)
    ap.add_argument("--seed", type=int, default=0)
    ap.add_argument("--out")
    a = ap.parse_args()
    lines = Path(a.src).read_text().split("\n")
    idx = next(i for i, l in enumerate(lines) if re.search(r"\b%s\(" % a.func, l) and "{" in l)
    rng = random.Random(a.seed)
    best = lines[idx]
    with tempfile.TemporaryDirectory() as d:
        tmp = Path(d)
        mk = lambda f: "\n".join(lines[:idx] + [f] + lines[idx + 1:])
        best_s = score(mk(best), a.func, tmp)
        if best_s is None:
            sys.exit("does not compile")
        print(f"{a.func}: initial score {best_s}")
        cur, cur_s = best, best_s
        for it in range(a.iters):
            if best_s == 0:
                break
            cand = mutate(cur, rng)
            if not cand or cand == cur:
                continue
            s = score(mk(cand), a.func, tmp)
            if s is None:
                continue
            if s <= cur_s:
                cur, cur_s = cand, s
                if s < best_s:
                    best, best_s = cand, s
            elif rng.random() < 0.05:  # occasional uphill step
                cur, cur_s = cand, s
    print(f"{a.func}: best score {best_s}")
    if a.out:
        Path(a.out).write_text(mk(best) + "\n")
    if best_s == 0:
        print(best)


if __name__ == "__main__":
    main()
