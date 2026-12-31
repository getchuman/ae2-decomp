<p align="center"><img src="docs/images/ae2-decomp-logo.png" alt="ae2-decomp logo: a Pipo monkey with a white helmet" width="160"></p>

<h1 align="center">ae2-decomp</h1>

<p align="center">
<a href="#status"><img src="https://img.shields.io/badge/NTSC--U-100%25-007ec6" alt="NTSC-U: 100 % of the code matched"></a>
<a href="#status"><img src="https://img.shields.io/badge/PAL-0.00%25-007ec6" alt="PAL (English): 0.00 % of the code matched"></a>
<a href="#status"><img src="https://img.shields.io/badge/NTSC--J-0.00%25-007ec6" alt="NTSC-J: 0.00 % of the code matched"></a>
<a href="#names"><img src="https://img.shields.io/badge/named_functions-11.5_%25-2f81f7" alt="Named functions: 11.5 %"></a>
<a href="https://github.com/getchuman/ae2-decomp/actions/workflows/check.yml"><img src="https://github.com/getchuman/ae2-decomp/actions/workflows/check.yml/badge.svg" alt="Repository check"></a>
</p>

A matching decompilation of **Ape Escape 2** for PlayStation 2: C source code that compiles to the same machine code as
the game's executable. It covers the American version; work on the European and the Japanese one (*Saru! Get You! 2*) has not started. The
tools and the way of working come from Open-Ape's [ae3-decomp](https://github.com/Open-Ape/ae3-decomp), which has done this
for Ape Escape 3.

> **Warning.** This repository contains no game data, executables, disc images or proprietary toolchains. You need your
> own copy of the game. Read [LEGAL.md](LEGAL.md) before contributing.

## Status

Every function of the American version is matched.

| Version | Executable | Functions matched | Code bytes matched |
|---|---|---|---|
| NTSC-U | `SLUS_206.85` | 9,431 of 9,431 (100.00 %) | 100.00 % |
| PAL (English) | `SCES_508.85` | not started | 0.00 % |
| NTSC-J | `SCPS_150.25` | not started | 0.00 % |

### Names

1,086 of the 9,431 functions have a real name (11.5 %), nearly all of them library code. Libraries with a public source have
the names of that source. 92 names of the game's own functions, and the names of 19 of its source files, stand in the
executable itself ([docs/source-files.md](docs/source-files.md)). All other functions are still called by their address
(`func_00123456`), and most types, fields and variables are guesses or placeholders. The names we know are in
[config/symbol_addrs.txt](config/symbol_addrs.txt).

### What the numbers mean

The sources are C, except for 30 functions (5,340 bytes) that were most likely assembly in the original program and are assembly
here too (`src/asm/`): program entry, exception handlers, `setjmp` and `longjmp`, a cache routine, MPEG motion compensation and
two trigonometric functions of the game. Another 158, all of them kernel call stubs, were assembly as well; they are written as
C functions around the instruction. `config/original_asm.txt` lists both groups, and the build refuses an assembly source
for any other function.

**Matched** means that the compiled function is the same as in the executable, byte for byte and at its exact length.
Addresses are filled in by the linker's rules and compared too, and so are the function's strings, constants and jump
tables.

What the numbers do not say:

- **Data.** The game's tables, models, text and other data are not in this repository. The sources refer to them by address.
- **Linking.** No complete executable is linked yet. The functions are compared one by one.
- **Types.** Many sources are tidied drafts of the decompiler m2c, with its placeholders. Making them readable is the work that
  is left.
- **Help for the compiler.** Some functions match only with a *matching device* in the source: a variable tied to a register, an
  empty asm statement, or another construct that only steers the compiler. About 360 of the 8,500 source files have one. A few of
  them are invented and say so.

The game's own code was built with Sony's EE GCC 2.96 at `-O2`, two blocks of library code with EE GCC 2.9. It looks like
a C program, not C++ ([docs/setup.md](docs/setup.md#5-the-compiler) has the evidence). Libraries with public source are built from
that source in `src/lib/`: Lua 4.0, zlib 1.1.3, newlib and GCC's libgcc. What we learned about the compiler is in
[docs/matching-notes.md](docs/matching-notes.md).

`python3 tools/progress.py` prints the current numbers.

## Supported versions

| Boot executable | Region | Notes |
|---|---|---|
| `SLUS_206.85` | NTSC-U (America) | Primary version: names carry its addresses |
| `SCES_508.85` | PAL (English) | Not started |
| `SCES_511.02` | PAL (French) | Not started |
| `SCES_511.03` | PAL (Italian) | Not started |
| `SCES_511.04` | PAL (German) | Not started |
| `SCES_511.05` | PAL (Spanish) | Not started |
| `SCPS_150.25` | NTSC-J (Japan) | Not started |

Expected SHA-1 of the executable, taken from a single copy:

```
aede190625b1d96c725b28ca45cd3883ec266b23  SLUS_206.85
```

The serial numbers come from the [PCSX2 wiki](https://wiki.pcsx2.net/index.php/Ape_Escape_2). The file names follow from
them by Sony's usual pattern; only the American one has been checked against a disc. Later Japanese reprints and the demos
have serials of their own and are not listed.

## Setup

On Linux, or on Windows in WSL:

```
git clone https://github.com/getchuman/ae2-decomp.git && cd ae2-decomp
cp /path/to/SLUS_206.85 baserom/                          # the executable from your own disc
python3 tools/check_baserom.py                            # checks the SHA-1
sudo apt update && sudo apt install python3-venv          # Ubuntu does not let pip install into the system
python3 -m venv .venv
.venv/bin/pip install "splat64[mips]==0.50.1" pycparser
.venv/bin/python -m splat split config/SLUS_206.85.yaml   # disassembly into asm/ (not committed)
bash tools/build.sh                                       # compiles src/ and compares every function
```

`tools/build.sh` needs three releases of Sony's EE GCC, which are not part of this repository. One of them, 2.96, is enough
to check the game's own code with `tools/check_one.sh`. Where to get them, the packages they need and every step in detail:
[docs/setup.md](docs/setup.md).

## Contributing

The work that is left is on names, types, headers and fewer matching devices.

- A function stays in `src/` only while `tools/check_one.sh` says `OK (matches)` with `0 unresolved`.
- Unknown functions keep their address name. A guessed name or type gets a comment that says what the guess is based on.
- A matching device gets a comment that begins with `matching device:` and says what it does.
- Run `bash tools/prepush.sh` before a push.
- Never commit game images, extracted game data, disassembly or proprietary compiler binaries ([LEGAL.md](LEGAL.md)).

## Related projects and credits

- [Open-Ape](https://github.com/Open-Ape) and the contributors of [ae3-decomp](https://github.com/Open-Ape/ae3-decomp), whose
  tools this project is built on. What was taken over, and what is still useful later:
  [docs/ae3-carryover.md](docs/ae3-carryover.md).
- Tools and libraries of other projects: [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

## License

Code written for this project, and the code taken from ae3-decomp, is under the GNU General Public License v3.0 (see
[LICENSE](LICENSE)). Code reconstructed from the game's executables belongs to its copyright holders; see
[THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

This project is not affiliated with or endorsed by Sony Interactive Entertainment. Ape Escape and PlayStation are its
trademarks, used here only to identify the game and the console.
