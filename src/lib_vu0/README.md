# libvu0

Sony's vector library for the VU0, 0036C608 to 0036D2EC: 41 functions in one file, in the order of the executable.

**Compiler.** `ee-gcc2.9-991111-01 -O2 -G0` is the only setup of the twenty tried that matches all 41. Functions that match
with this same source:

| Compiler | `-O2 -G0` | `-O2 -G8` | `-Os -G0` | `-O1 -G0` |
|---|---|---|---|---|
| ee-gcc2.9-990721 | 34 | 34 | 33 | 29 |
| ee-gcc2.9-991111 | 39 | 36 | 38 | 34 |
| **ee-gcc2.9-991111-01** | **41** | 38 | 39 | 34 |
| ee-gcc2.9-991111a | 39 | 36 | 38 | 34 |
| ee-gcc2.96 (the game's own code) | 33 | 30 | 32 | 32 |

- The functions written in C tell the compilers apart: `sceVu0ViewScreenMatrix` and `sceVu0DropShadowMatrix` match with
  991111-01 only.
- The assembler of 2.96 encodes `vsqrt` differently from the game (`sceVu0Normalize`, `_sceVu0ecossin`).
- With `-G8` the constant in `sceVu0RotMatrixZ`, `X` and `Y` would be read relative to `$gp`; the game does not do that.

**Assembly blocks.** ae3-decomp writes the same library as C functions around one block of VU0 instructions, and so does
this file. The game's code shows it too: loops count with the trapping `addi`, which GCC does not write, while the return
and its delay slot are the compiler's.

**Matching device.** In `sceVu0TransposeMatrix`, `sceVu0CopyVector` and `sceVu0CopyMatrix` the last store is written in C
and its value is bound to a register. The original source is probably different there.

**Names.** They are those of Sony's SDK (`_sceVu0ecossin` is the library's own helper, the rest is its public interface). Each function is identified by what its code does with its
arguments, by the order of the library, and by the same code in ae3-decomp, whose names come from hashes of the SDK's code.
They are entered in `config/symbol_addrs.txt`.

**Callers.** Nothing outside the library calls it: no jump in the executable goes there from elsewhere, and its addresses
do not occur in the split.
