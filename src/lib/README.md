# Libraries

Known libraries that the game was linked with. Everything here is checked by `tools/build.sh` like the other sources.

| Folder | What | Compiler |
|---|---|---|
| `lua-4.0/` | Lua 4.0, the official release with a few marked changes | 2.96, `-O2 -G8` |
| `newlib-2002-04/` | newlib, the C library and its math functions | 2.96, `-O2` |
| `libgcc-3.2/` | libgcc: calculations with `double` and 64-bit conversions | 2.96, `-O2` |
| `libc/` | memory and number conversion of the C library, reconstructed | 2.96, `-O2` |
| `sdk/991111-01/` | Sony's SDK: SIF, files, CD, IPU, graphics, pads, kernel | 2.9-991111-01, `-O2` |
| `sdk/991111-01-no-gcse/` | `strncpy` | 2.9-991111-01, `-O2 -fno-gcse` |
| `sdk/2.96/` | small functions that match with 2.96 only | 2.96, `-O2` |
| `sdk/ps2sdk/` | queues of remote calls, adapted from PS2SDK | 2.9-991111-01, `-O2` |

**Where the sources come from.** Except Lua, all come from [ae3-decomp](https://github.com/Open-Ape/ae3-decomp) (Ape Escape 3), which has
them from newlib and GCC or reconstructed them. Ape Escape 2 is older, so not every one fits: only files whose functions are identical here
are included. newlib and libgcc are older in this game than in their folder's name; the files are those that did not change in between,
except `findfp.c` with a change marked `ae2-decomp:`.

**Addresses in names.** A name like `D_0053A1C0` holds the address in this game. The addresses of Ape Escape 3 were replaced by comparing the
compiled code with the game: every reference of all files together has to lead to one address per name.

**Left out for now.** `abort` (00391D70) is identical too, but the split joins it with the function after it, `atexit`.
