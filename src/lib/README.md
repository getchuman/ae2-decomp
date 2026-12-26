# Libraries

Known libraries that the game was linked with. Everything here is checked by `tools/build.sh` like the other sources.

| Folder | What | Compiler |
|---|---|---|
| `lua-4.0/` | Lua 4.0, the official release with a few marked changes | 2.96, `-O2 -G8` |
| `zlib-1.1.3/` | zlib 1.1.3, decompression only, the official release unmodified | 2.96, `-O2 -G8` |
| `newlib-2002-04/` | newlib, the C library and its math functions | 2.96, `-O2` |
| `libgcc-3.2/` | libgcc: calculations with `double` and 64-bit conversions | 2.96, `-O2` |
| `libc/` | memory and number conversion of the C library, reconstructed | 2.96, `-O2` |
| `sdk/991111-01/` | Sony's SDK: SIF, files, CD, IPU, graphics, pads, kernel | 2.9-991111-01, `-O2` |
| `sdk/kernel/` | kernel calls, interrupt switches, thread helpers | 2.9-991111-01, `-O2` |
| `sdk/991111-01-no-gcse/` | `strncpy` | 2.9-991111-01, `-O2 -fno-gcse` |
| `sdk/991111-01-no-gcse-align2/` | string and memory routines with 128-bit loops | 2.9-991111-01, `-O2 -fno-gcse -malign-loops=2` |
| `sdk/2.96/` | small functions that match with 2.96 only | 2.96, `-O2` |

**Where the sources come from.** Except Lua, zlib and the files that [THIRD_PARTY_NOTICES.md](../../THIRD_PARTY_NOTICES.md) lists as written
here, all come from [ae3-decomp](https://github.com/Open-Ape/ae3-decomp) (Ape Escape 3), which has them from newlib and GCC or reconstructed
them. Ape Escape 2 is older, so not every one fits: only files whose functions are identical here are included. newlib and libgcc are older
in this game than in their folder's name; the files are those that did not change in between, with local changes identified in the third-party notices.

**Addresses in names.** A name like `D_0053A1C0` holds the address in this game. The addresses of Ape Escape 3 were replaced by comparing the
compiled code with the game: every reference of all files together has to lead to one address per name.

**Kernel calls.** A kernel call stub loads the number of the call, executes `syscall` and returns. In the original it was assembly; here it is a C function around
one shared macro (`include/ee_kernel_traps.h`). The number identifies the call, and the names follow ae3-decomp, whose library has the same numbers in
the same order. `config/original_asm.txt` lists the stubs, and `tools/progress.py` says how many of the matched functions they are.

**Left out for now.** `DIntr` (003A5420) differs in its last
branch. Kernel call 0 (0039C700) is not included, because the compiler writes the number 0 with another instruction. The earlier newlib `strtod` remains open. For the assembler option used by the other conversions, see [matching-notes.md](../../docs/matching-notes.md). `abort` (00391D70) is identical too, but the split joins it with the function after it, `atexit`.
