"""Prints what an executable says about itself, to fill in config/ for a new version of the game.

usage: python3 tools/describe_elf.py <executable> [--yaml]

Without --yaml: SHA-1, entry point, $gp, segments, sections, and strings that hint at the compiler and at Sony's SDK.
With --yaml: a first splat configuration, made from the section headers. Read it before use: splat's own output shows
whether the borders are right. Nothing is written to disk.
"""
import hashlib
import pathlib
import re
import struct
import sys

SHT_NOBITS, SHF_ALLOC, SHF_EXECINSTR = 8, 2, 4
HINTS = re.compile(rb"GCC: \([^\0\n]{1,60}|PsII[A-Za-z0-9_]+ *\d{4}|\d\.\d+-ee-\d{6}[-\w]*")


class Elf:
    def __init__(self, data):
        if data[:6] != b"\x7fELF\x01\x01" or struct.unpack_from("<H", data, 18)[0] != 8:
            sys.exit("not a 32-bit little-endian MIPS ELF file: is this the boot executable from the disc?")
        self.data = data
        self.entry, phoff, shoff = struct.unpack_from("<III", data, 24)
        phentsize, phnum, shentsize, shnum, shstrndx = struct.unpack_from("<HHHHH", data, 42)
        self.segments = [struct.unpack_from("<IIIIII", data, phoff + i * phentsize) for i in range(phnum)]
        self.sections = []
        if shoff and shnum:
            raw = [struct.unpack_from("<IIIIII", data, shoff + i * shentsize) for i in range(shnum)]
            names = raw[shstrndx][4]
            for name, kind, flags, address, offset, size in raw[1:]:
                end = data.index(b"\0", names + name)
                self.sections.append({"name": data[names + name:end].decode("ascii", "replace"), "type": kind,
                                      "flags": flags, "address": address, "offset": offset, "size": size})
        reginfo = next((s for s in self.sections if s["name"] == ".reginfo"), None)
        self.gp = struct.unpack_from("<I", data, reginfo["offset"] + 20)[0] if reginfo else None


def describe(elf, name):
    lines = [f"file      {name}, {len(elf.data):,} bytes", f"SHA-1     {hashlib.sha1(elf.data).hexdigest()}",
             f"entry     0x{elf.entry:08X}",
             "$gp       " + ("unknown (no .reginfo section)" if elf.gp is None else f"0x{elf.gp:08X}"), "", "segments"]
    for kind, offset, address, _, size, memory in elf.segments:
        lines.append(f"  type {kind}  file 0x{offset:06X}  address 0x{address:08X}  0x{size:X} bytes, 0x{memory:X} in memory")
    lines += ["", "sections"]
    for s in elf.sections:
        lines.append(f"  {s['name']:<20} file 0x{s['offset']:06X}  address 0x{s['address']:08X}  0x{s['size']:X} bytes")
    if not elf.sections:
        lines.append("  none: the splat configuration has to be written by hand, and compare_obj.py needs a change")
    names = {s["name"].removesuffix(".eabi64") for s in elf.sections if s["size"]}
    lines += ["", "hints"]
    lines += [f"  {text}" for text in sorted({m.decode("ascii", "replace").strip() for m in HINTS.findall(elf.data)})]
    if names & {".symtab", ".mdebug"}:
        lines.append("  a symbol table or debug section is present: it may hold the original names")
    if ".jcr" in names:
        lines.append("  .jcr is present: a section that GCC 3 introduced")
    return "\n".join(lines)


def splat_yaml(elf, name):
    """One segment that covers every loaded section, as in ae3-decomp."""
    loaded = sorted((s for s in elf.sections if s["flags"] & SHF_ALLOC and s["address"] and s["size"]
                     and s["name"] != ".reginfo"), key=lambda s: s["address"])
    filled = [s for s in loaded if s["type"] != SHT_NOBITS]
    empty = [s for s in loaded if s["type"] == SHT_NOBITS]
    if not filled:
        sys.exit("no loaded sections: write the splat configuration by hand")
    if len({s["address"] - s["offset"] for s in filled}) != 1 or (empty and empty[0]["address"] < filled[-1]["address"]):
        sys.exit("the loaded sections do not form one block: write the splat configuration by hand")
    start = filled[0]["offset"]
    end = filled[-1]["offset"] + filled[-1]["size"]
    end += -end % 4
    memory_end = end + filled[0]["address"] - start
    bss = max((s["address"] + s["size"] for s in empty), default=memory_end) - memory_end
    out = [f"# splat configuration for Ape Escape 2 ({name}), for splat 0.50.1. First version written by tools/describe_elf.py.",
           f"name: Ape Escape 2 ({name})", f"sha1: {hashlib.sha1(elf.data).hexdigest()}", "options:",
           f"  basename: {name}", f"  target_path: baserom/{name}", "  base_path: ..", "  platform: ps2",
           "  compiler: EEGCC", "  build_path: build", "  asm_path: asm", "  src_path: src", "  asset_path: assets",
           f"  ld_script_path: linker/{name}.ld", "  symbol_addrs_path: [config/symbol_addrs.txt]",
           "  reloc_addrs_path: [config/reloc_addrs.txt]", "  undefined_funcs_auto_path: config/undefined_funcs_auto.txt",
           "  undefined_syms_auto_path: config/undefined_syms_auto.txt"]
    if elf.gp is not None:
        out.append(f"  gp_value: 0x{elf.gp:08X}")
    order = ", ".join('"%s"' % n for n in dict.fromkeys(s["name"] for s in loaded))
    out += ["  find_file_boundaries: True", "  disasm_unknown: True", "  generate_asm_macros_files: False",
            f"  section_order: [{order}]", "", "segments:"]
    if start:
        out.append("  - [0x0, databin, elf_header]")
    out += ["  - name: main", "    type: code", f"    start: 0x{start:X}", f"    vram: 0x{filled[0]['address']:08X}",
            f"    bss_size: 0x{bss:X}", "    subsegments:"]
    for s in filled:
        if s["name"] == ".vutext":
            entry = f"[0x{s['offset']:X}, bin, vutext]"
        else:
            kind = "asm" if s["flags"] & SHF_EXECINSTR else "rodata" if s["name"].startswith(".rodata") else "data"
            entry = f"[0x{s['offset']:X}, {kind}]"
        out.append(f"      - {entry}  # {s['name']}")
    if end < len(elf.data):
        out.append(f"  - [0x{end:X}, bin, elf_tail]")
    out.append(f"  - [0x{len(elf.data):X}]")
    return "\n".join(out)


def main():
    arguments = [a for a in sys.argv[1:] if a != "--yaml"]
    if len(arguments) != 1:
        sys.exit(__doc__)
    path = pathlib.Path(arguments[0])
    elf = Elf(path.read_bytes())
    print((splat_yaml if "--yaml" in sys.argv else describe)(elf, path.name))


if __name__ == "__main__":
    main()
