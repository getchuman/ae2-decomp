"""Repairs drafts that do not compile, guided by the compiler's own message.

usage: python3 tools/repair_drafts.py <draft dir> <output dir>

Each draft is compiled up to 20 times; after an error, the one general repair that fits it is applied:

- a stack slot that m2c names but does not declare (sp10) becomes a field of the function's stack buffer
- `x << 0` on a 128-bit value (`sll rd, rs, 0` in the game) becomes a cast to s32, and so does low_word of a narrower value
- a dereference of something that is no pointer reads a word, unless a cast around it names another type
- a 128-bit result that is only used as 32 bits is declared as such
- where C has no operation on 128 bits, one value of that line gets a narrower type: the choice that gets the compiler furthest

Drafts that compile are copied. Where a dereferenced type had to be guessed, the word version goes to <output dir>, and
versions with the other types go to <output dir>_u8, <output dir>_f32 and so on. Drafts that still fail are left out.
Uses the compiler of config/versions.json (or EE_GCC_DIR) and half of the processors.
"""
import collections
import multiprocessing
import os
import pathlib
import re
import struct
import subprocess
import sys
import tempfile

import draft_vectors
import fix_stack_locals
from compare_drafts import compiler_command, toolchain
from game import setting
from symbols import ASM_DIR, ROOT, function_name

FUNCTION = function_name()

fix_stack_locals.ROOT = ASM_DIR.parent
GUESS = "GUESSED_TYPE"
TYPES = "s32 s128 u8 s8 s16 u16 f32 s64".split()
SCALAR = r"s8|u8|s16|u16|s32|u32|s64|u64|s128|f32|void \*"
STAR = re.compile(r"(?<=[(=,!&|+\-<>~*/%;{ ])\*(?=\(|[A-Za-z_])")
CAST = re.compile(rf"\(({SCALAR})\) \*(?=\(|[A-Za-z_])")
NARROW = re.compile(r"\blow_(word|float)\(")
ERROR = re.compile(r":(\d+): (?!warning)(.*)")


def first_error(text, folder):
    """None if the draft compiles, else (line number, message)"""
    path = pathlib.Path(folder) / f"{os.getpid()}.c"
    path.write_text(text, encoding="utf-8")
    command = compiler_command(toolchain(), setting("cflags"))
    result = subprocess.run([*command, f"-D{GUESS}=s32", f"-I{ROOT / 'include'}", "-S", "-o", os.devnull, str(path)],
                            capture_output=True, text=True, errors="replace", timeout=20)
    if result.returncode == 0:
        return None
    for line in result.stderr.splitlines():
        if m := ERROR.search(line):
            return int(m[1]), m[2]
    return 0, result.stderr[-80:]


def operand_start(line, end):
    """Start of the operand that ends before `end`: names, brackets, a cast or a dereference in front"""
    i = end
    while i:
        if line[i - 1] in ")]":
            depth = 0
            while i:
                i -= 1
                depth += (line[i] in ")]") - (line[i] in "([")
                if not depth:
                    break
        elif line[i - 1].isalnum() or line[i - 1] == "_":
            while i and (line[i - 1].isalnum() or line[i - 1] == "_"):
                i -= 1
        else:
            break
        if i and not (line[i - 1].isalnum() or line[i - 1] in "_)]"):
            break
    while i > 1 and line[i - 1] == "*" and line[i - 2] in " (=":
        i -= 1
    return i


def cast_shifts(line):
    while (m := re.search(r" << 0(?![\dx])", line)):
        start = operand_start(line, m.start())
        line = f"{line[:start]}(s32) {line[start:m.start()]}{line[m.end():]}"
    return line


def type_dereferences(line):
    line = CAST.sub(lambda m: f"({m[1]}) \1({m[1]} *)", line)  # \1 marks a dereference that is done
    out, at = "", 0
    for m in STAR.finditer(line):
        before = line[:m.start()].rstrip()
        if re.search(r"(\w|\)|\])$", before) and not re.search(rf"\((?:{SCALAR})\)$|\breturn$", before):
            continue  # a product or a pointer type
        if re.match(r"\*\((?:[suf]\d+|" + GUESS + r") \*", line[m.start():]):
            continue
        out, at = out + line[at:m.start()] + f"*({GUESS} *)", m.end()
    line = out + line[at:]
    line = re.sub(rf"\*\({GUESS} \*\)\((?:const )?((?:s|u|f)\d+|void \*) \*\)", r"*(\1 *)", line)
    line = re.sub(rf"^(\s*)\*(?=\w|\()(?!\((?:[suf]\d+|{GUESS}) \*\))", rf"\1*({GUESS} *)", line)
    return line.replace("\1", "*")


def name_stack_slot(text, name, prefix, offset, size):
    slot = f"{prefix}{offset}"
    at = f"0x{int(offset, 16):X}"
    text = re.sub(rf"&{slot}\b", f"(sp + {at})", text)
    text = re.sub(rf"M2C_BITWISE\((\w+), {slot}\)", rf"M2C_FIELD(sp, \1 *, {at})", text)
    text = re.sub(rf"\b{slot}\b", f"M2C_FIELD(sp, s32 *, {at})", text)
    if not re.search(r"\bu8 sp\[", text):
        text = re.sub(rf"(\n[A-Za-z][^\n]*\b{name}\([^\n]*\{{\n)", lambda m: m[1] + f"    u8 sp[0x{size:X}];\n", text, count=1)
    return text


def one_type(line):
    """A vector and its first float in one statement: the type that the statement needs"""
    field = r"M2C_FIELD\((?:[^(),]|\((?:[^()]|\([^()]*\))*\))+, "
    line = re.sub(rf"\(s128\) ({field})f32 (\*, )", r"\1s128 \2", line)
    line = re.sub(rf"M2C_BITWISE\(s128, ({field})f32 (\*, [^(),]+\))\)", r"\1s128 \2", line)
    line = re.sub(rf"M2C_BITWISE\(f32, ({field})s128 (\*, [^(),]+\))\)", r"\1f32 \2", line)
    line = re.sub(rf"^(\s*{field})f32 (\*, [^(),]+\) = )\(s128\) ", r"\1s128 \2", line)
    line = re.sub(rf"^(\s*{field})s128 (\*, [^(),]+\) = \(?\(f32\))", r"\1f32 \2", line)
    line = re.sub(rf"^(\s*{field})f32 (\*, [^(),]+\) = \w+)\.v;", r"\1f32 \2.f[0];", line)
    line = re.sub(r"\b(sp[0-9A-F]+)\.v(?= (?:[-+*/]?=|[-+*/<>]=?) .*(?:\d\.\d+f|_f\d|\.f\[|f32|D_))", r"\1.f[0]", line)
    line = re.sub(r"(?<=[-+*/<>] )(sp[0-9A-F]+)\.v\b", r"\1.f[0]", line)
    line = re.sub(r"^(\s*sp[0-9A-F]+\.v = sp[0-9A-F]+)\.f\[0\];", r"\1.v;", line)
    return re.sub(r"\bfloat_(min|max)\((.*), 0x([0-9A-F]{8})\)", lambda m: f"float_{m[1]}({m[2]}, {struct.unpack('>f', bytes.fromhex(m[3]))[0]}f)", line)


def narrower(text, number, line):
    """Versions of a draft with one 128-bit variable, field or parameter of a line 32 or 64 bits wide"""
    lines = text.split("\n")

    def with_line(new):
        return "\n".join(lines[:number - 1] + [new] + lines[number:])
    names = [n for n in dict.fromkeys(re.findall(r"\b[a-z]\w*\b", line)) if re.search(rf"\bs128 {n}\b[;,)]", text)]
    for n in names:
        if re.search(rf"(?m)^    s128 {n};", text):
            for kind in ("s32", "s64", "f32"):
                yield re.sub(rf"(?m)^    s128 {n};", f"    {kind} {n};", text)
        for m in re.finditer(rf"(?<![\w&]){n}\b(?! =[^=])", line):
            yield with_line(f"{line[:m.start()]}low_word({n}){line[m.end():]}")
    for m in re.finditer(r"\bs128 \*, ", line):
        for kind in ("s32", "s64", "f32"):
            yield with_line(f"{line[:m.start()]}{kind} *, {line[m.end():]}")
    for m in re.finditer(r"\(s128\) (?=[\w(])", line):
        yield with_line(line[:m.start()] + line[m.end():])


def narrow(text, error, folder):
    """The version that gets furthest"""
    lines, best, far = text.split("\n"), None, error[0]
    for number in (error[0], error[0] - 1, error[0] + 1):
        for changed in narrower(text, number, lines[number - 1]) if 0 < number <= len(lines) else ():
            left = first_error(changed, folder)
            if left is None:
                return changed, "narrower value"
            if left[0] > far:
                best, far = changed, left[0]
        if best:
            break
    return best, "narrower value"


def repair(text, error, name, size):
    """(repaired text, kind of repair), or (None, None) if no repair fits"""
    number, message = error
    lines = text.split("\n")
    line = lines[number - 1] if 0 < number <= len(lines) else ""
    around = "".join(lines[max(number - 2, 0):number + 1])
    m = re.match(r"`(sp|unksp)([0-9A-F]+)' undeclared", message)
    if m and size and int(m[2], 16) < size:
        return name_stack_slot(text, name, m[1], m[2], size), "stack slot"
    if "needs_128_bits" in message:  # low_word(x) or low_float(x), one at a time, of a value that is not 128 bits wide
        lines[number - 1] = NARROW.sub(lambda m: "(s32)(" if m[1] == "word" else "M2C_BITWISE(f32, (s32) ", line, count=1)
        return "\n".join(lines), "low word of a narrow value"
    if "wide integer" in message and " << 0" in around:
        return "\n".join(map(cast_shifts, lines)), "shift by 0"
    if re.search(r"invalid type argument of `unary \*'|void value not ignored|invalid use of void", message) and "*" in line:
        lines[number - 1] = type_dereferences(line)
        return "\n".join(lines), "dereference"
    if message.startswith("invalid operands to binary -"):
        lines[number - 1] = re.sub(r"(?<![\w)])(\((?:[us]\d+|void) \*\) ?)?(\w+) - (\((?:void|[us]\d+) \*\) ?)?(\w+)(?![\w(])", r"(s32) \2 - (s32) \4", line)
        return "\n".join(lines), "difference of pointers"
    if "wide integer" in message:
        changed = "\n".join(one_type(each) if abs(i + 1 - number) < 2 else each for i, each in enumerate(lines))
        if changed != text:
            return changed, "a vector and a float in one place"
        wide = [n for n in re.findall(rf"\b({FUNCTION})\(", line) if re.search(rf"(?m)^s128 {n}\(.*;", text)]
        for called in wide:
            text = re.sub(rf"(?m)^s128 ({called}\(.*;)", r"s32 \1", text)
        if wide:
            return text, "width of a result"
    return None, None


def one(job):
    path, out, size, folder = job
    text, kinds = draft_vectors.fix_forms(path.read_text(encoding="utf-8")), set()
    for _ in range(20):
        try:
            error = first_error(text, folder)
        except subprocess.TimeoutExpired:
            return "timeout", kinds
        if error is None:
            break
        changed, kind = repair(text, error, path.stem, size)
        if changed is None and "wide integer" in error[1]:
            changed, kind = narrow(text, error, folder)
        if changed is None or changed == text:
            return re.sub(r"`[^']*'", "X", error[1])[:60], kinds
        text = changed
        kinds.add(kind)
    else:
        return "too many errors", kinds
    versions = TYPES if GUESS in text else ["s32"]
    for kind in versions:
        folder = out if kind == "s32" else out.with_name(f"{out.name}_{kind}")
        folder.mkdir(parents=True, exist_ok=True)
        (folder / path.name).write_text(text.replace(GUESS, kind), encoding="utf-8", newline="\n")
    return None, kinds


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    source, out = map(pathlib.Path, sys.argv[1:])
    out.mkdir(parents=True, exist_ok=True)
    paths = sorted(source.glob("*.c"))
    prologues = fix_stack_locals.prologues({p.stem for p in paths})
    with tempfile.TemporaryDirectory() as folder:
        jobs = [(p, out, fix_stack_locals.local_area(prologues.get(p.stem, [])), folder) for p in paths]
        with multiprocessing.get_context("fork").Pool((os.cpu_count() + 1) // 2) as pool:
            results = pool.map(one, jobs, chunksize=20)
    good = [kinds for failure, kinds in results if failure is None]
    print(f"{len(paths)} drafts: {len(good)} compile, {sum(map(bool, good))} of them repaired "
          f"({dict(collections.Counter(k for kinds in good for k in kinds))})")
    for failure, n in collections.Counter(failure for failure, _ in results if failure).most_common(8):
        print(f"{n:6}  {failure}")


if __name__ == "__main__":
    main()
