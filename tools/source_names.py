"""Prints original file, line and function names that the game passes to its debug calls, in address order.

usage: python3 tools/source_names.py <executable> [asm/1000.s]

func_00249FA0 gets the file, the line and the name of the calling function, as __FILE__, __LINE__ and __FUNCTION__ give them.
Needs the split (docs/setup.md, step 4). docs/source-files.md holds the result. Nothing is written to disk.
"""
import pathlib
import re
import sys

from describe_elf import SHT_NOBITS, Elf

CALL = "00249FA0"
REGISTER = r"\$(\w+)"


class Strings:
    def __init__(self, elf):
        self.elf = elf

    def at(self, address):
        for section in self.elf.sections:
            start = section["address"]
            if start and section["type"] != SHT_NOBITS and start <= address < start + section["size"]:
                offset = section["offset"] + address - start
                return self.elf.data[offset:self.elf.data.index(b"\0", offset)].decode("latin1")
        return None


def run(line, registers):
    """follows constants through one instruction, in the order of the listing"""
    match = re.search(rf"\b(?:addiu|ori)\s+{REGISTER}, \$zero, (-?0x[0-9A-F]+)", line)
    if match:
        registers[match.group(1)] = int(match.group(2), 16)
        return
    match = re.search(rf"\baddiu\s+{REGISTER}, \$\w+, %(?:lo|gp_rel)\(\w+?_([0-9A-F]{{8}})\)", line)
    if match:
        registers[match.group(1)] = ("address", int(match.group(2), 16))
        return
    match = re.search(rf"\bdaddu\s+{REGISTER}, {REGISTER}, \$zero", line)
    if match:
        registers[match.group(1)] = registers.get(match.group(2))
        return
    match = re.search(rf"\b(?!s[bhwdq]\b|b|j|c\.|mtc1|swc1)[a-z][\w.]*\s+{REGISTER}, ", line)
    if match:
        registers[match.group(1)] = None


def calls(text, strings):
    lines, function, registers = text.split("\n"), None, {}
    for number, line in enumerate(lines):
        if line.startswith("glabel "):  # the name may be func_XXXXXXXX or a real one: the address stands in the first instruction
            start = re.search(r"/\* [0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} \*/", "\n".join(lines[number:number + 4]))
            function, registers = start.group(1) if start else None, {}
            continue
        if not re.search(rf"\bjal\s+func_{CALL}\b", line):
            run(line, registers)
            continue
        after = dict(registers)
        run(lines[number + 1], after)
        file, at, name = (after.get(r) for r in ("a1", "a2", "a3"))
        file, name = (strings.at(v[1]) if isinstance(v, tuple) else None for v in (file, name))
        yield function, file, at, name


def main():
    if len(sys.argv) not in (2, 3):
        sys.exit(__doc__)
    strings = Strings(Elf(pathlib.Path(sys.argv[1]).read_bytes()))
    for function, file, line, name in calls(pathlib.Path(sys.argv[2] if len(sys.argv) == 3 else "asm/1000.s").read_text(), strings):
        print(f"{function}  {file or '?':16} {line or '?':>6}  {name or '?'}")


if __name__ == "__main__":
    main()
