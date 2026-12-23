# Lua 4.0

The game contains Lua 4.0: its notice "Lua 4.0 Copyright (C) 1994-2000 TeCGraf, PUC-Rio" is in the executable at 0052A550. These are
the core sources of the official release (`lua-4.0.tar.gz` from <https://www.lua.org/ftp/>, SHA-256
`b476abc737bf82781cb215e59a259bf23adbdc82425907b51f37ba29c0e71337`, the sum that lua.org publishes): `src/*.c`, `src/*.h`, `lua.h`
and `luadebug.h` in one folder. The license is in [COPYRIGHT](COPYRIGHT).

All 337 functions in the game's Lua block, 00381420 to 0038E9B7, are byte-identical. The block has no gaps, and its files
stand in the order `lapi`, `ldo`, `lgc`, `lmem`, `lobject`, `lparser`, `lstate`, `lstring`, `ltable`, `ltm`, `lundump`, `lvm`, `lzio`, `lcode`,
`ldebug`, `lfunc`, `llex`. The names are in `config/symbol_addrs.txt`.

**Compiler.** EE GCC 2.96 with `-O2 -G8`, as for the game's own code. `-Os` and the 2.9 compilers match far fewer functions.

**Changes to the release.** This is an altered version. Each change is marked `ae2-decomp:` in its file:

| File | Change | How the game shows it |
|---|---|---|
| `llimits.h` | numbers are `float` (`LUA_NUM_TYPE`) | a value (`TObject`) takes 8 bytes instead of 16; the functions of the API still take `double` |
| `llimits.h` | `lint32` and `Instruction` are `unsigned int` | the fields of `lua_State` lie closer together; `long` has 64 bits on the EE, and the game reads 32 |
| `llimits.h` | `IntPoint` converts to `lint32` | the shift of an address is a 32-bit one |
| `lmem.c` | memory comes from two functions the game sets with `func_00383DD0` | calls through `D_00536094` and `D_00536098`; the original names are unknown |
| `ldo.c` | `parse_file` only returns -1 | the function has two instructions |
| `lstate.c` | `errormessage` calls `printf` | the call has no file argument |

`feof` is a macro in the game's C library; `include/libc/stdio.h` has it for `lzio.c`.

**Left out.** `ltests.c` (internal tests) and the standard libraries in `src/lib`: none of their files was found in the game.
