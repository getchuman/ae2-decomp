# Matching notes

Which C gives which instructions with EE GCC 2.96 and `-O2 -G8`, with an example function each. Every rule comes from
functions that match, unless it says otherwise. What is marked as a guess fits the code but cannot be proved from it.

## Registers and calls

- **A parameter that is not used still counts.** If the caller sets a register that the callee never reads, declare the
  parameter: it decides which registers the caller has left. `func_0013F3F8`
- **A constant goes through an inline function** when it is loaded again before every call instead of being kept in `$f20`
  or `$s0`. A plain call to the same function keeps it. That there was an inline function is a guess; the sources name it
  `func_X_inline` and say so. `func_00103D90`, `func_002ECA70`
- **An address or index calculated again** for each access is an accessor function: `script_arg(i)` in
  `include/script_stack.h`. The same expression written in place is calculated once. `func_001DEDE8`
- **Tail calls.** `if (x == 0) return; f();` at the end gives `j f`. `if (x != 0) f();` gives `jal f`. `func_00103D90`
- **A constant 1 that is compared and then stored** reuses the register of the comparison. If the game loads it again, the
  compared value has another width, such as an `s64` parameter. `func_00222670`
- **`M2C_ERROR` as an argument** in a draft usually means that the callee takes fewer parameters. The scan of the code counts
  registers that a function only passes on, for example to `sprintf`; a source that matches is the better witness.
  `func_00126120`
- **A value made in two steps** (`r = a; r *= b;`) stays in the register of the result. `func_002ECA70`
- **One value stored twice**: `a = b = value;` and `b = a = value;` store in different orders, and two statements can
  differ again. `func_001503E0`

## Data

- `extern T D[];` gives `%hi`/`%lo`; `extern T D;` gives `$gp` for data of up to 8 bytes.
- **Float constants**: the floats from `D_0052CC00` to `D_00533F14` are the compiler's own (`.lit4`). Write the number, not an
  `extern`: a constant is ordered differently from a load. GCC 2.96 cuts decimals off instead of rounding them, so `0.1f` is
  `0x3DCCCCCC` and `3.1415926f` is `0x40490FDA`; write enough digits to get the bits of the game.
- **Double**: the EE has no instructions for it. Calls of `dpadd`, `dpsub`, `dpmul`, `dpdiv`, `dpcmp`, `litodp`, `dptoli`,
  `dptofp`, `dptoul` and `fptodp` (named in `config/symbol_addrs.txt`) are `+ - * /`, comparisons and casts with `f64`.
  `func_001347C8`, `func_00190DE8`
- **Copies of structures**: 8 bytes aligned to 4 give `ldl/ldr/sdl/sdr` (`func_00346F38`), two `s64` give `ld/ld/sd/sd`
  (`func_0024C0F8`), 64 bytes give eight pairs of `ld/sd` (`matrix_push`).
- **A value read again after a store** means that the store may have changed it. GCC assumes that a store of one type leaves
  other types alone. In `matrix_push` the depth is read again after the copy, so the matrix type has to contain an `s32`.

## Branches

- **`switch`** compares first and puts the bodies behind; an `else if` chain mixes both. `func_0013FED8`
- **Tests in the order `== 1`, `< 2`, `!= 0`** belong to a `switch` with a further case above 1, even an empty one:
  `case 2: break;`. `func_003045F8`
- **A jump table that also has an entry for the default** has an explicit case beside `default`.
- **The same statement at the end of several branches** is written in each of them; the compiler joins them. `func_001C24B8`
- **A `return 0` at the top** differs from a condition around the whole body: with it the zero is loaded in the delay slots.
  `func_003045F8`

## 128-bit values and the VU0

The compiler has no VU0 registers, so inline assembly in the original is certain. How it was cut into functions is a guess.

- **One `asm` statement for each instruction** in most blocks. With one statement for a whole block the registers and the
  order of the code after it come out differently. `func_0017C480`, `func_001F6AF0`
- An exception: the loads and stores in `mat_copy` and `mat_mul` match better as one statement in most functions, but as two
  in `func_001D99D0` (`matrix_get`).
- **An output of an `asm` can take the register of an input.** `"=&r"` prevents that; which register comes out also depends
  on how many operands name the address. `matrix_identity` needs one memory operand for each row.
- **Components**: `vec_set`, `vec_with_x` and the like calculate the low half first. `func_001F7488`, `func_00138448`
- **`sq v,N(sp)` and then `lwc1 f,N(sp)`** is a component read through a union (`vec_x` and the like in `include/mmi.h`); 422
  functions show it. A cast of a pointer gives register moves instead. `func_0017C480`
- A local structure that starts with an `s128` and is passed by address: `func_001052C0`.

## Structures

- **Matrix stack** (`include/matrix_stack.h`): the depth at `0x70003080`, matrices of 64 bytes from `0x70003090`, both in the
  scratchpad. 95 functions with 123,408 bytes use it. The drafting tools write its steps as calls. `func_001F6AF0`,
  `func_001FBFC8`
- **A list that grows by 16** (in `func_00346F38`, `func_00347028` and `func_00347118`): count at 0, capacity at 4, pointer to
  pairs of 4 + 4 bytes at 8. The copy into the new storage is a plain loop.
- **Script stack** (`include/script_stack.h`), a guess: arguments are read by an index from the top.
- `D_003B20A0` is a block that 635 functions use. The addresses behind it, such as `D_003B20E4` and `D_003B2104`, are
  variables of their own: treated as fields of the block, 57 functions came out worse and none better.

## What still differs

Known and unsolved, so that nobody has to find it twice:

- `bnez` in the game where the compiler gives `bnezl` (`func_001CC9F0`, `func_00223660`).
- Two independent instructions in the opposite order at the end of a function (`func_001D46C8`).
- `vec_to_rgba`: the game stores the colour before it restores the VU0 register, the helper only afterwards
  (`func_00136208`; 94 functions use this block).
- `vec_set` with the constant loaded again for the second vector (`func_00302498`).
