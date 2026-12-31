<p align="center"><img src="docs/images/ae2-decomp-logo.png" alt="ae2-decomp logo: a Pipo monkey with a white helmet" width="160"></p>

<h1 align="center">ae2-decomp</h1>

<p align="center">
<a href="#status"><img src="https://img.shields.io/badge/NTSC--U-100%25-007ec6" alt="NTSC-U: 100 % of the code matched"></a>
<a href="#status"><img src="https://img.shields.io/badge/PAL-0.00%25-007ec6" alt="PAL (English): 0.00 % of the code matched"></a>
<a href="#status"><img src="https://img.shields.io/badge/NTSC--J-0.00%25-007ec6" alt="NTSC-J: 0.00 % of the code matched"></a>
<a href="#status"><img src="https://img.shields.io/badge/named_functions-11.5_%25-2f81f7" alt="Named functions: 11.5 %"></a>
<a href="https://github.com/getchuman/ae2-decomp/actions/workflows/check.yml"><img src="https://github.com/getchuman/ae2-decomp/actions/workflows/check.yml/badge.svg" alt="Repository check"></a>
</p>

A matching decompilation of **Ape Escape 2** for PlayStation 2: C source code that compiles, function
by function, to the same machine code as the game's executable. The American version is matched; work on the sources goes on. The tools and the way of working come from Open-Ape's
[ae3-decomp](https://github.com/Open-Ape/ae3-decomp), which has done this for Ape Escape 3.

> **Warning.** This repository contains no game data, executables, disc images or proprietary toolchains. You need your
> own copy of the game. Read [LEGAL.md](LEGAL.md) before contributing.

## Status

All 9,431 functions match, and with them all 2,762,944 bytes of code. That includes the libraries in the game, in
[src/lib](src/lib): the core of Lua 4.0, the decompression code of zlib 1.1.3, and parts of Sony's SDK and of the C library.
158 of the functions are kernel calls of a few instructions each. 1,086 functions have a real name, nearly all of
them library code.

The game's own functions are mostly tidied drafts by m2c: their names are addresses, and many types are guesses. Its
compiler is known, and what we learned about it is in [docs/matching-notes.md](docs/matching-notes.md). The original looks
like a C program, not C++: [docs/setup.md](docs/setup.md#c-not-c) has the evidence.

The badges at the top show the share of code bytes matched in each version, as `tools/progress.py` counts it, and the share
of functions with a real name. PAL means the English release, `SCES_508.85`. Work on PAL and NTSC-J has not started.

| | State |
|---|---|
| Base version | `SLUS_206.85` (NTSC-U) |
| Layout of the executable | known, `config/SLUS_206.85.yaml` |
| Functions | 9,431, with 2,762,944 bytes of code |
| Compiler | EE GCC 2.96; `-O2 -fno-math-errno` is settled and `-G8` likely; EE GCC 2.9 for two library blocks ([docs/setup.md](docs/setup.md#5-the-compiler)) |
| Functions matched | 9,431 of 9,431, 2,762,944 of 2,762,944 bytes of code |

What the 100 % does not say:

- **Help for the compiler.** About 400 of the 8,480 source files contain something that probably was not in the original and only steers
  the compiler: a variable tied to a register, an empty `asm` statement, or another construct marked `matching device:`. A few of these are
  invented and say so. They are replaced by ordinary C where someone finds it.
- **Names and types.** Most functions are still called by their address, and many types and names are guesses.
- **No finished executable.** The functions are compared one by one. The game's tables, texts and other data are used by address and are
  not part of the repository, so the sources cannot be linked into a running game yet.

**Matched** means that the compiled function is the same as in the executable, byte for byte and at its exact length,
including the addresses, strings, constants and jump tables it uses.

## Versions of the game

Function names carry the addresses of the base version.

| Boot executable | Region | SHA-1 |
|---|---|---|
| `SLUS_206.85` | NTSC-U (America), base version | `aede190625b1d96c725b28ca45cd3883ec266b23` |
| `SCES_508.85` | PAL (English) | not recorded |
| `SCES_511.02` | PAL (French) | not recorded |
| `SCES_511.03` | PAL (Italian) | not recorded |
| `SCES_511.04` | PAL (German) | not recorded |
| `SCES_511.05` | PAL (Spanish) | not recorded |
| `SCPS_150.25` | NTSC-J (Japan, *Saru! Get You! 2*) | not recorded |

The serial numbers come from the [PCSX2 wiki](https://wiki.pcsx2.net/index.php/Ape_Escape_2). The file names follow from
them by Sony's usual pattern; only the American one has been checked against a disc. Its SHA-1 comes from a single copy. Later Japanese reprints and the demos have
serials of their own and are not listed.

## Setup

On Linux, or on Windows in WSL:

```
git clone https://github.com/getchuman/ae2-decomp.git && cd ae2-decomp
cp /path/to/SLUS_206.85 baserom/                    # the executable from your own disc
python3 tools/check_baserom.py                      # checks the SHA-1
```

Every step from there to the first matching function: [docs/setup.md](docs/setup.md).

## What comes from ae3-decomp

[docs/ae3-carryover.md](docs/ae3-carryover.md) lists what was taken over, what waits until it is useful, what belongs to
Ape Escape 3 only, and how to pick up later improvements.

## Contributing

- A function goes into `src/` only when `tools/check_one.sh` says `OK (matches)` with `0 unresolved`.
- Unknown functions keep their address name (`func_00123456`). A guessed name or type gets a comment that says what the
  guess is based on.
- Run `bash tools/prepush.sh` before a push.
- Never commit game files, disassembly, extracted data or compiler files ([LEGAL.md](LEGAL.md)).

## Credits

- [Open-Ape](https://github.com/Open-Ape) and the contributors of ae3-decomp, whose tools this project is built on.
- Tools and files of other projects: [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

## License

Code written for this project, and the code taken from ae3-decomp, is under the GNU General Public License v3.0 (see
[LICENSE](LICENSE)). Code reconstructed from the game's executables belongs to its copyright holders; see
[THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

This project is not affiliated with or endorsed by Sony Interactive Entertainment. Ape Escape and PlayStation are its
trademarks, used here only to identify the game and the console.
