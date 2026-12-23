# Third-party notices

## The game

Ape Escape 2 is a game by Sony Computer Entertainment. Code reconstructed from the retail executables, which also contain
parts of Sony's SDK, belongs to its copyright holders. The game's binaries and data are not included in this repository.

## ae3-decomp

These files come from [Open-Ape/ae3-decomp](https://github.com/Open-Ape/ae3-decomp), revision
`a8304c35f538050cabe6ba3ce3b43f2dd9823b07` (2026-12-22), under the GNU General Public License v3.0 ([LICENSE](LICENSE)).

- Unchanged: `tools/compare_all.py`, `tools/fix_stack_locals.py`, `tools/stage_sources.py`, `.gitattributes`.
- Changed on 2026-12-23, so that the game's name, version, compiler and addresses come from `config/versions.json` and
  the executable instead of being Ape Escape 3's: `tools/build.sh`, `tools/check_baserom.py`, `tools/check_one.sh`,
  `tools/check_repo.py`, `tools/compare_obj.py`, `tools/diff_func.py`, `tools/m2c_batch.py`, `tools/prepush.sh`,
  `tools/progress.py`, `tools/symbols.py`, `include/common.h`, `.gitignore`, `.github/workflows/check.yml`.
- Adapted on 2026-12-23 for the code of Ape Escape 2: `src/lib_vu0/libvu0.c`, from `src/vu0/0040/vu_transform.c`,
  `vu_vector.c`, `vu_matrix_ops.c`, `vu_axis_rotation.c`, `vu_screen_clip.c`, `sceVu0ClampVector.c` and
  `sceVu0InterVectorXYZ.c`, `src/lib/sdk/991111/vu_matrices.c` and `src/lib/sdk/991111-01/vu_projection_matrices.c`.
- Unchanged, added on 2026-12-23: `include/libc/` (small headers of the C library), except `stdio.h`, which has the start of
  `FILE` and `feof` as a macro.
- `README.md`, `LEGAL.md`, `src/README.md`, `baserom/README.md`, `toolchain/README.md` and this file are adapted from the
  files of the same name. The configuration that `tools/describe_elf.py` writes follows `config/SCUS_975.01.yaml`.

## Third-party source code

- **[Lua](https://www.lua.org) 4.0**, Copyright (C) 1994-2000 TeCGraf, PUC-Rio, in `src/lib/lua-4.0/`: may be used, changed and
  distributed freely if its notice is kept, see [COPYRIGHT](src/lib/lua-4.0/COPYRIGHT) there. The core sources, altered in
  `llimits.h`, `lmem.c`, `ldo.c` and `lstate.c` as in the game's build. Each change is marked `ae2-decomp:` and listed in the
  [README](src/lib/lua-4.0/README.md) of the folder.

- **[newlib](https://sourceware.org/newlib/)**, state of April 1, 2002, in `src/lib/newlib-2002-04/`, with its headers in `include/newlib/`:
  several permissive licenses, see [COPYING.NEWLIB](src/lib/newlib-2002-04/COPYING.NEWLIB) there and the notice in each file.
  `findfp.c` is changed (marked `ae2-decomp:`). `callocr.c`, `freer.c`, `mprec_log10.c` and `setlocale_r.c` were written by ae3-decomp from parts
  of newlib. `include/newlib/stdarg.h` and `stddef.h` are written for this project.
- **[GCC](https://gcc.gnu.org/) 3.2 and 3.3**, in `src/lib/libgcc-3.2/`: parts of libgcc, under the GNU General Public License with the exception
  stated in each file. As ae3-decomp has them, with its changes, which are marked `ae3-decomp:`.
- **[PS2SDK](https://github.com/ps2dev/ps2sdk)** by the PS2DEV project (Gustavo Scotti, Marcus R. Brown and others), in `src/lib/sdk/ps2sdk/`:
  Academic Free License 2.0, see [LICENSE](src/lib/sdk/ps2sdk/LICENSE) there. The file adapts routines from its `sifrpc.c`.

## Files that come from tools

- [m2c](https://github.com/matt-kempster/m2c) (GPL-3.0): `include/m2c_macros.h` is copied from it, with one type added by
  ae3-decomp. m2c itself is not included.

## Used, but not included

- [splat](https://github.com/ethteck/splat) (MIT) splits the executable.
- Sony's EE GCC releases, from decomp.me's [compiler collection](https://github.com/decompme/compilers). Everyone
  installs them outside the repository.
