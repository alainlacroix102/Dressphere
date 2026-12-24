#!/usr/bin/env python3
"""Take a few functions from a second compile of the same file made with -fexceptions.

Usage: splice_eh.py OUT.s EH.s LIST

The functions in LIST (config/eh_functions.txt) are libgcc exception-handling
routines and one C++ destructor, which only match when built with -fexceptions.
That flag changes many other functions (it disables sibling calls), so the rest
of the file keeps its normal build and only these bodies are replaced.
"""
import re
import sys
from pathlib import Path

FRAME_LABEL = re.compile(r"^\$L(CFI|FB|FE|EHB|EHE)\d+:$")
LABEL = re.compile(r"\$L(\d+)\b")


def span(lines, name):
    start = lines.index("\t.ent\t%s" % name)
    end = lines.index("\t.end\t%s" % name, start)
    return start, end + 1


def main(out_path, eh_path, list_path, offset="9000000"):
    out = Path(out_path).read_text().split("\n")
    eh = Path(eh_path).read_text().split("\n")
    names = [l.split()[0] for l in Path(list_path).read_text().split("\n") if l.strip() and l[0] != "#"]
    for name in names:
        if "\t.ent\t%s" % name not in out:  # still INCLUDE_ASM
            continue
        a, b = span(eh, name)
        body = [l for l in eh[a:b] if not FRAME_LABEL.match(l)]
        text = "\n".join(body)
        missing = set(LABEL.findall(text)) - {m[1] for l in body for m in [re.match(r"\$L(\d+):", l)] if m}
        if missing or "$LC" in text:
            sys.exit("splice_eh: %s refers to data outside the function" % name)
        # keep the spliced labels distinct from the normal build's
        body = LABEL.sub(lambda m: "$L%d" % (int(m[1]) + int(offset)), text).split("\n")
        c, d = span(out, name)
        out[c:d] = body
    Path(out_path).write_text("\n".join(out))


if __name__ == "__main__":
    main(*sys.argv[1:])
