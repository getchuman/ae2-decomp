"""Corrects what m2c's drafts get wrong about data, pointers and the stack.

usage: python3 tools/shape_drafts.py <draft dir> <output dir>

- Data that the game reaches with %hi/%lo is declared as an array, so that -G does not make the compiler reach it through
  $gp. What the game reaches through $gp stays a plain variable. (The split shows which one a function uses.)
- Offsets that m2c adds to a typed pointer are bytes; C would multiply them by the size of the type.
- A 16-byte copy to the stack, which m2c takes for two more arguments, is written as the copy.
- `sp` becomes a buffer with the size of the original's local area (tools/fix_stack_locals.py).

These are still drafts: tools/repair_drafts.py is next, and only a comparison with the game decides.
"""
import collections
import pathlib
import re
import sys

import fix_stack_locals
from compare_obj import Retail
from symbols import ASM_DIR, BASEROM

fix_stack_locals.ROOT = ASM_DIR.parent
BEFORE_OFFSET = r"(?=\s*[+-](?!=)(?!-))"
STACK_COPY = re.compile(
    r"\b(func_[0-9A-F]{8})\(((?:\(s32\) )?\(?sp(?: \+ 0x[0-9A-F]+)?\)?)((?:, (?!/\*)[^,()]+)*), "
    r"/\* extra\? \*/ M2C_FIELD\((\w+), s64 \*, (0x[0-9A-F]+|\d+)\), "
    r"/\* extra\? \*/ M2C_FIELD\(\4, s64 \*, (0x[0-9A-F]+|\d+)\)\)")
PAIR = "typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */"


def read_access():
    """(function -> data it reaches with %hi, function -> data it reaches through $gp)"""
    high, through_gp = collections.defaultdict(set), collections.defaultdict(set)
    for path in sorted(ASM_DIR.glob("*.s")):
        current = None
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            if line.startswith("glabel "):
                current = line.split()[1]
            elif m := re.search(r"%(hi|gp_rel)\((D_[0-9A-F]+)", line):
                (high if m[1] == "hi" else through_gp)[current].add(m[2])
    return high, through_gp


def write_copies(text):
    def copy(m):
        if int(m[6], 0) - int(m[5], 0) != 8:
            return m[0]
        target = m[2].replace("(s32) ", "")
        return f"(*(Pair64 *){target} = *(Pair64 *)((s8 *){m[4]} + {m[5]}), {m[1]}({m[2]}{m[3]}))"
    changed = STACK_COPY.sub(copy, text)
    return changed if changed == text else changed.replace('m2c_macros.h"', 'm2c_macros.h"\n' + PAIR, 1)


def declare_data(text, is_far):
    for kind, name in re.findall(r"(?m)^extern ([A-Za-z_][\w ]*?[ \*]+)(D_[0-9A-F]{6,8});", text):
        declaration = f"extern {kind}{name};"
        at = text.index(declaration)
        far = is_far(name)

        def rewrite(part):
            if not far:
                part = re.sub(rf"([+-] )&{name}\b", rf"\1(void *)&{name}", part)
                return re.sub(rf"&{name}\b{BEFORE_OFFSET}", f"(void *)&{name}", part)
            part = re.sub(rf"&{name}\b", f"(void *){name}\0", part)  # \0 marks an address, which stays without [0]
            return re.sub(rf"\b{name}\b(?!\0)", f"{name}[0]", part).replace("\0", "")
        text = (rewrite(text[:at]) + (f"extern {kind}{name}[];" if far else declaration)
                + rewrite(text[at + len(declaration):]))
    return re.sub(r"M2C_BITWISE\(f32, (sp[0-9A-F]+)\)", r"(*(f32 *)&\1)", text)


def count_in_bytes(text):
    pointer = r"[usf]\d+ \*+|void \*\*+"
    typed = re.findall(rf"(?m)^    ({pointer})(\w+);", text) + re.findall(rf"[(,] ?({pointer})(arg\d+)(?=[,)])", text)
    for kind, name in typed:
        text = re.sub(rf"(?m)^(\s*){name} ([+-])= (.*);$", rf"\1{name} = ({kind.strip()})((s8 *){name} \2 \3);", text)
        text = re.sub(rf"(?<![\w*)&.]){name} ([+-]) (?!=)", rf"(s8 *){name} \1 ", text)
        text = re.sub(rf"(?<![\w)]) ([+-]) {name}\b(?!\[)", rf" \1 (s8 *){name}", text).replace("(s8 *)(s8 *)", "(s8 *)")
    return text


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    source, out = map(pathlib.Path, sys.argv[1:])
    out.mkdir(parents=True, exist_ok=True)
    retail = Retail(BASEROM)
    small = [s for s in retail.sections if s["name"] in (".lit4", ".sdata", ".sbss")]
    high, through_gp = read_access()
    paths = sorted(source.glob("func_*.c"))
    prologues = fix_stack_locals.prologues({p.stem for p in paths})
    buffers = 0
    for path in paths:
        name = path.stem

        def is_far(datum):
            by_high, by_gp = datum in high[name], datum in through_gp[name]
            if by_high != by_gp:
                return by_high
            address = int(datum[2:], 16)
            return not any(s["address"] <= address < s["address"] + s["size"] for s in small)
        text = write_copies(count_in_bytes(declare_data(path.read_text(encoding="utf-8"), is_far)))
        size = fix_stack_locals.local_area(prologues.get(name, []))
        if size and re.search(r"(?<![\w.])&?sp\b(?!\s*[;=]\s*$)", text) \
                and not re.search(r"(?m)^\s+[\w ]+\**\s*sp;", text):
            text, n = re.subn(rf"(\n[A-Za-z][^\n]*\b{name}\([^\n]*\{{\n)",
                              lambda m: m[1] + f"    u8 sp[0x{size:X}];\n", text, count=1)
            buffers += n
        (out / path.name).write_text(text, encoding="utf-8", newline="\n")
    print(f"{len(paths)} drafts, {buffers} given a stack buffer")


if __name__ == "__main__":
    main()
