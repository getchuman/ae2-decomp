"""Corrects what m2c's drafts get wrong about data, pointers and the stack.

usage: python3 tools/shape_drafts.py <draft dir> <output dir>

- Data that the game reaches with %hi/%lo is declared as an array, so that -G does not make the compiler reach it through
  $gp. What the game reaches through $gp stays a plain variable. (The split shows which one a function uses.)
- Offsets that m2c adds to a typed pointer are bytes; C would multiply them by the size of the type.
- A 16-byte copy to the stack, which m2c takes for two more arguments, is written as the copy.
- Copies of structures that are aligned to 4 bytes (ldl, ldr, sdl and sdr in the split) are written as one copy, also
  copies to the stack, which m2c shows as single variables.
- `sp` becomes a buffer with the size of the original's local area (tools/fix_stack_locals.py).

These are still drafts: tools/repair_drafts.py is next, and only a comparison with the game decides.
"""
import collections
import pathlib
import re
import sys

import fix_stack_locals
from compare_obj import Retail
from symbols import ASM_DIR, BASEROM, function_name

fix_stack_locals.ROOT = ASM_DIR.parent
BEFORE_OFFSET = r"(?=\s*[+-](?!=)(?!-))"
STACK_COPY = re.compile(
    rf"\b({function_name()})" r"\(((?:\(s32\) )?\(?sp(?: \+ 0x[0-9A-F]+)?\)?)((?:, (?!/\*)[^,()]+)*), "
    r"/\* extra\? \*/ M2C_FIELD\((\w+), s64 \*, (0x[0-9A-F]+|\d+)\), "
    r"/\* extra\? \*/ M2C_FIELD\(\4, s64 \*, (0x[0-9A-F]+|\d+)\)\)")
PAIR = "typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */"
PAIR_OF_WORDS = "typedef struct { s32 a, b, c, d; } Pair64; /* 16 bytes, aligned to 4 */"
FIELD = r"M2C_FIELD\(((?:[^(),]|\((?:[^()]|\([^()]*\))*\))+), (s64|s32|f32) \*, (0x[0-9A-F]+|\d+)\)"
FIELD_COPY = re.compile(rf"^(\s*){FIELD} = (?:\((?:s64|s32|f32)\) )?{FIELD};$")
SLOT_COPY = re.compile(rf"^(\s*)sp([0-9A-F]*) = {FIELD};$")
SIZE = {"s64": 8, "s32": 4, "f32": 4}


def read_access():
    """(function -> data it reaches with %hi, function -> data it reaches through $gp, functions that copy in halves)"""
    high, through_gp, halves = collections.defaultdict(set), collections.defaultdict(set), set()
    for path in sorted(ASM_DIR.glob("*.s")):
        current = None
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            if line.startswith("glabel "):
                current = line.split()[1]
            elif m := re.search(r"%(hi|gp_rel)\((D_[0-9A-F]+)", line):
                (high if m[1] == "hi" else through_gp)[current].add(m[2])
            elif re.search(r"\*/\s+[ls]d[lr]\s", line):
                halves.add(current)
    return high, through_gp, halves


def write_copies(text):
    def copy(m):
        if int(m[6], 0) - int(m[5], 0) != 8:
            return m[0]
        target = m[2].replace("(s32) ", "")
        return f"(*(Pair64 *){target} = *(Pair64 *)((s8 *){m[4]} + {m[5]}), {m[1]}({m[2]}{m[3]}))"
    changed = STACK_COPY.sub(copy, text)
    return changed if changed == text else changed.replace('m2c_macros.h"', 'm2c_macros.h"\n' + PAIR, 1)


def words_in_a_row(places):
    """How many words {offset: size} covers without a gap, else 0"""
    at = min(places)
    for offset in sorted(places):
        if offset != at:
            return 0
        at += places[offset]
    return (at - min(places)) // 4


def address(base, offset):
    return f"(s8 *)({base}) + 0x{offset:X}" if offset else base


def copy_fields(lines, used):
    """Neighbouring `a->x = b->x` become one structure copy."""
    out, i = [], 0
    while i < len(lines):
        m, places, end = FIELD_COPY.match(lines[i]), {}, i
        while m and m[3] == "s64" and end < len(lines) and (q := FIELD_COPY.match(lines[end])) \
                and (q[2], q[5], int(q[4], 0) - int(q[7], 0)) == (m[2], m[5], int(m[4], 0) - int(m[7], 0)):
            places[int(q[4], 0)] = SIZE[q[3]]
            end += 1
        count = words_in_a_row(places) if places else 0
        if not count:
            out.append(lines[i])
            i += 1
            continue
        first = min(places)
        source = first - int(m[4], 0) + int(m[7], 0)
        out.append(f"{m[1]}*(Words{count} *)({address(m[2], first)}) = *(Words{count} *)({address(m[5], source)});")
        used.add(count)
        i = end
    return out


def copy_slots(lines, used):
    """Neighbouring `sp10 = a->x` become one structure copy to an array on the stack. (lines, slot -> (array, offset), sizes)"""
    out, i, arrays, sizes = [], 0, {}, {}
    while i < len(lines):
        m, places, names, end = SLOT_COPY.match(lines[i]), {}, {}, i
        while m and m[4] == "s64" and end < len(lines) and (q := SLOT_COPY.match(lines[end])) \
                and (q[3], int(q[2] or "0", 16) - int(q[5], 0)) == (m[3], int(m[2] or "0", 16) - int(m[5], 0)):
            slot = int(q[2] or "0", 16)
            places[slot], names[slot] = SIZE[q[4]], "sp" + q[2]
            end += 1
        count = words_in_a_row(places) if places else 0
        first = min(places) if places else 0
        if not count or any(arrays.get(name, (names[first], slot - first)) != (names[first], slot - first)
                            for slot, name in names.items()):
            out.append(lines[i])
            i += 1
            continue
        array = names[first]
        arrays.update({name: (array, slot - first) for slot, name in names.items()})
        sizes[array] = max(sizes.get(array, 0), count)
        source = first - int(m[2] or "0", 16) + int(m[5], 0)
        out.append(f"{m[1]}*(Words{count} *)@{array}@ = *(Words{count} *)({address(m[3], source)});")
        used.add(count)
        i = end
    return out, arrays, sizes


def write_word_copies(text):
    """For functions with ldl, ldr, sdl and sdr: what they copy is aligned to 4 bytes, so 8-byte accesses would be wrong."""
    used = set()
    lines, arrays, sizes = copy_slots(copy_fields(text.replace(PAIR, PAIR_OF_WORDS).split("\n"), used), used)
    text = "\n".join(lines)
    for name, (array, offset) in arrays.items():  # @name@ is an array already
        declared = re.search(rf"(?m)^    (s64|s32|f32) {name};$", text)
        kind = declared[1] if declared else "s64"
        text = re.sub(rf"(?m)^    (?:s64|s32|f32) {name};$", f"    s32 @{array}@[{sizes[array]}];" if name == array else "", text)
        text = re.sub(rf"&{name}\b", f"(@{array}@ + {offset // 4})" if offset else f"@{array}@", text)
        text = re.sub(rf"(?<!@)\b{name}\b(?!@)", f"M2C_FIELD(@{array}@, {kind} *, {offset})", text)
    if used:
        at = [m.end() for m in re.finditer(r"(?m)^#include.*\n", text)][-1]
        text = text[:at] + "".join(f"typedef struct {{ s32 w[{n}]; }} Words{n};\n" for n in sorted(used)) + text[at:]
    return text.replace("@", "")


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
    high, through_gp, halves = read_access()
    paths = sorted(source.glob("*.c"))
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
        if name in halves:
            text = write_word_copies(text)
        (out / path.name).write_text(text, encoding="utf-8", newline="\n")
    print(f"{len(paths)} drafts, {buffers} given a stack buffer")


if __name__ == "__main__":
    main()
