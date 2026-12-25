"""Measures how far a draft is from the game, checks its float constants and tries other orders of its statements.

usage: python3 tools/try_draft.py <file.c> func_XXXXXXXX                      distance and differing instructions
       python3 tools/try_draft.py <file.c> func_XXXXXXXX --order FIRST LAST   tries orders of the lines FIRST to LAST
                                                                              (all, or 5,000 of them at random)
       python3 tools/try_draft.py --literal 3C23D70A ...                      the C literal that gives these bits

Distance 0 means that every instruction is the same; None that the draft does not compile. In the diff, - is the draft
and + is the game. Addresses of the draft's own constants are not known yet at this point, so these instructions are
compared without them, and the constants themselves are compared as raw bits ("constant differs").

EE GCC 2.96 cuts the digits of a decimal literal off instead of rounding them, so the usual shortest literal can come out
one bit too low. --literal gives the shortest one that is right for this compiler.

One compile takes about 20 ms, so this is meant for trying many variants (measure() can be imported);
tools/check_one.sh and tools/build.sh decide whether a function matches. Linux / WSL only, needs rabbitizer.
"""
import argparse
import difflib
import functools
import itertools
import math
import multiprocessing
import pathlib
import random
import re
import struct
import subprocess
import sys
import tempfile
from decimal import Decimal
from fractions import Fraction

import rabbitizer

import game
from symbols import BASEROM, ROOT, address_of, function_sizes

ELF = BASEROM.read_bytes()
R_26, R_HI16, R_LO16, R_GPREL16, R_LITERAL = 4, 5, 6, 7, 8
LIMIT = 5000


def low16(value):
    return ((value & 0xFFFF) ^ 0x8000) - 0x8000


def with_low16(word, value):
    return word & ~0xFFFF | value & 0xFFFF


def retail(address, size):
    """Bytes of the executable at an address."""
    table, count = struct.unpack_from("<I", ELF, 28)[0], struct.unpack_from("<H", ELF, 44)[0]
    for i in range(count):
        kind, offset, start, _, length = struct.unpack_from("<5I", ELF, table + 32 * i)
        if kind == 1 and start <= address < start + length:
            return ELF[offset + address - start:offset + address - start + size]
    sys.exit(f"0x{address:08X} is not in the executable")


@functools.lru_cache(None)
def retail_words(name):
    address = address_of(name)
    size = function_sizes()[address]
    return struct.unpack(f"<{size // 4}I", retail(address, size))


@functools.lru_cache(None)
def global_pointer():
    """gp, from the executable's .reginfo section."""
    table, (count, names) = struct.unpack_from("<I", ELF, 32)[0], struct.unpack_from("<HH", ELF, 48)
    sections = [struct.unpack_from("<10I", ELF, table + 40 * i) for i in range(count)]
    for section in sections:
        start = sections[names][4] + section[0]
        if ELF[start:ELF.index(b"\0", start)] == b".reginfo":
            return struct.unpack_from("<I", ELF, section[4] + 20)[0]
    sys.exit("the executable has no .reginfo section")


@functools.lru_cache(None)
def compiler():
    folder = pathlib.Path.home() / "ee-toolchains" / game.setting("compiler")
    library = next(iter(sorted((folder / "lib" / "gcc-lib" / "ee").glob("*/"))))
    return [f"{folder}/bin/ee-gcc", f"-B{library}/", f"-B{folder}/ee/bin/", *game.setting("cflags").split(), "-w",
            f"-I{ROOT}/include", f"-I{ROOT}/include/libc", "-c"]


def compile_text(text):
    """The object file as bytes, or None if the text does not compile."""
    with tempfile.TemporaryDirectory() as folder:
        source, target = pathlib.Path(folder, "draft.c"), pathlib.Path(folder, "draft.o")
        source.write_text(text, encoding="utf-8")
        try:
            done = subprocess.run([*compiler(), "-o", target, source], capture_output=True, timeout=20)
        except subprocess.TimeoutExpired:
            return None
        return target.read_bytes() if done.returncode == 0 else None


class Draft:
    """The .text section of a compiled draft with all known addresses filled in."""

    def __init__(self, data, base):
        self.data = data
        table, (count, names) = struct.unpack_from("<I", data, 32)[0], struct.unpack_from("<HH", data, 48)
        self.sections = [struct.unpack_from("<10I", data, table + 40 * i) for i in range(count)]
        titles = [self.string(self.sections[names][4] + s[0]) for s in self.sections]
        self.symbols, text = self.sections[titles.index(".symtab")], titles.index(".text")
        self.gp = struct.unpack_from("<i", data, self.sections[titles.index(".reginfo")][4] + 20)[0]
        _, _, _, _, start, size = self.sections[text][:6]
        self.words = list(struct.unpack_from(f"<{size // 4}I", data, start))
        self.constants = []                  # (instruction, place of the draft's own value in the object file)
        self.open = set()                    # instructions with an address that is not known
        for section in self.sections:
            if section[1] == 9 and section[7] == text:
                self.fill_in(section, text, base)

    def string(self, offset):
        return self.data[offset:self.data.index(b"\0", offset)].decode()

    def symbol(self, index):
        name, value, _, _, _, section = struct.unpack_from("<IIIBBH", self.data, self.symbols[4] + 16 * index)
        return self.string(self.sections[self.symbols[6]][4] + name), value, section

    def fill_in(self, relocations, text, base):
        original = list(self.words)
        entries = [struct.unpack_from("<II", self.data, relocations[4] + k) for k in range(0, relocations[5], 8)]
        for number, (offset, info) in enumerate(entries):
            i, kind, (name, value, section) = offset // 4, info & 255, self.symbol(info >> 8)
            word, address = original[i], address_of(name) if name else None
            if address is None and section == text:
                address = base + value
            if address is None:
                self.open.add(i)
                if kind in (R_GPREL16, R_LITERAL) and section < len(self.sections) and self.sections[section][1] != 8:
                    self.constants.append((i, self.sections[section][4] + value + low16(word) + self.gp))
            elif kind == R_26:
                self.words[i] = word & ~0x3FFFFFF | ((address >> 2) + (word & 0x3FFFFFF)) & 0x3FFFFFF
            elif kind == R_LO16:
                self.words[i] = with_low16(word, address + low16(word))
            elif kind == R_HI16:
                low = next((low16(original[o // 4]) for o, k in entries[number + 1:] if k & 255 == R_LO16
                            and k >> 8 == info >> 8), 0)
                self.words[i] = with_low16(word, (address + ((word & 0xFFFF) << 16) + low + 0x8000) >> 16)
            elif kind == R_GPREL16:
                self.words[i] = with_low16(word, address + low16(word) - global_pointer())
            else:
                self.open.add(i)


@functools.lru_cache(None)
def instruction(word):
    """(opcode, text); a branch shows its distance in instructions, a jump its address."""
    decoded = rabbitizer.Instruction(word, 0, category=rabbitizer.InstrCategory.R5900)
    opcode, text = decoded.getOpcodeName(), re.sub(r"\s+", " ", decoded.disassemble())
    if decoded.isBranch():
        return opcode, f"{text.rsplit(' ', 1)[0]} -> {low16(word):+d}"
    if opcode in ("j", "jal"):
        return opcode, f"{opcode} func_{(word & 0x3FFFFFF) << 2:08X}"
    return opcode, text


def compare(draft, name):
    """(distance, differing hunks, wrong constants)"""
    ours, theirs = [instruction(w) for w in draft.words], [instruction(w) for w in retail_words(name)]
    while len(ours) > len(theirs) and draft.words[len(ours) - 1] == 0:
        ours.pop()                                             # the assembler fills the section up
    without_address = lambda text: re.sub(r"-?0x[0-9A-F]+", "?", text)
    wrong = []
    for i in draft.open:
        if i < len(ours):
            same = [j for j, x in enumerate(theirs) if without_address(x[1]) == without_address(ours[i][1])]
            if same:
                ours[i] = theirs[min(same, key=lambda j: abs(j - i))]
    a, b, distance, hunks = [x[1] for x in ours], [x[1] for x in theirs], 0, []
    for kind, i, j, k, m in difflib.SequenceMatcher(None, a, b, False).get_opcodes():
        if kind == "equal":
            continue
        hunks.append((i, a[i:j], b[k:m]))
        x, y = [z[0] for z in ours[i:j]], [z[0] for z in theirs[k:m]]
        equal = sum(z.size for z in difflib.SequenceMatcher(None, x, y, False).get_matching_blocks())
        distance += 2 * equal + 3 * (len(x) + len(y) - 2 * equal)     # the same opcode is closer than another one
    if not distance:
        for i, place in draft.constants:
            mine = struct.unpack_from("<I", draft.data, place)[0]
            game_word = retail_words(name)[i]
            game_value = struct.unpack("<I", retail(global_pointer() + low16(game_word), 4))[0]
            if mine != game_value:
                wrong.append((4 * i, mine, game_value))
    return distance, hunks, wrong


def measure(text, name):
    """The distance of the function in this C text from the game, None if it does not compile."""
    data = compile_text(text)
    return None if data is None else compare(Draft(data, address_of(name)), name)[0]


def as_float(bits):
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def literal(bits):
    """The shortest decimal literal that becomes these bits when its digits are cut off."""
    sign, bits = "-" if bits >> 31 else "", bits & 0x7FFFFFFF
    if bits == 0:
        return sign + "0.0f"
    if bits >= 0x7F7FFFFF:
        sys.exit(f"{bits:08X}: no literal for this value")
    low, high = Fraction(as_float(bits)), Fraction(as_float(bits + 1))
    for digits in range(1, 18):
        step = Fraction(10) ** (math.floor(math.log10(low)) - digits + 1)
        first = math.ceil(low / step) * step
        if first < high:
            text = format(Decimal(first.numerator) / Decimal(first.denominator), "f")
            return sign + (text if "." in text else text + ".0") + "f"


def try_order(job):
    text, name = job
    return measure(text, name), text


def orders(lines, first, last, limit=LIMIT):
    """The text with the lines first to last (counted from 1) in every order, or in some at random."""
    block = lines[first - 1:last]
    if math.factorial(len(block)) <= limit:
        chosen = itertools.permutations(block)
    else:
        generator = random.Random(1)
        chosen = (generator.sample(block, len(block)) for _ in range(limit))
    return ["\n".join([*lines[:first - 1], *order, *lines[last:]]) for order in chosen]


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("file", nargs="?", type=pathlib.Path)
    parser.add_argument("function", nargs="?")
    parser.add_argument("--order", nargs=2, type=int, metavar=("FIRST", "LAST"))
    parser.add_argument("--literal", nargs="+", metavar="BITS")
    options = parser.parse_args()
    if options.literal:
        for bits in options.literal:
            print(bits, literal(int(bits, 16)))
        return 0
    if not options.function:
        parser.error("a file and a function are needed")
    text, name = options.file.read_text(encoding="utf-8"), options.function
    if options.order:
        jobs = [(t, name) for t in orders(text.split("\n"), *options.order)]
        with multiprocessing.Pool(max(1, multiprocessing.cpu_count() // 2)) as pool:
            results = [r for r in pool.imap_unordered(try_order, jobs, 20) if r[0] is not None]
        if not results:
            sys.exit("no order compiles")
        distance, best = min(results, key=lambda r: r[0])
        print(f"{len(jobs)} orders, best distance {distance}:")
        print("\n".join(best.split("\n")[options.order[0] - 1:options.order[1]]))
        return 0 if distance == 0 else 1
    data = compile_text(text)
    if data is None:
        sys.exit(f"{options.file} does not compile (tools/check_one.sh shows why)")
    distance, hunks, wrong = compare(Draft(data, address_of(name)), name)
    print(f"{name}: distance {distance}")
    for place, ours, theirs in hunks:
        print(f"@ +0x{4 * place:X}")
        print("\n".join([*("-" + x for x in ours), *("+" + x for x in theirs)]))
    for offset, ours, theirs in wrong:
        print(f"+0x{offset:X}: constant differs, {ours:08X} instead of {theirs:08X} = {literal(theirs)}")
    return 0 if distance == 0 and not wrong else 1


if __name__ == "__main__":
    sys.exit(main())
