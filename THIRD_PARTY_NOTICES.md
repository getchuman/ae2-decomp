# Third-party notices

## The game

Ape Escape 2 is a game by Sony Computer Entertainment. Code reconstructed from the retail executables, which also contain
parts of Sony's SDK, belongs to its copyright holders. The game's binaries and data are not included in this repository.

## GCC global initialization

On 2026-12-28, the constructor and destructor routines in `src/lib/libgcc-3.2/global_init.c` were reconstructed
from the retail executable and the `L__main` section of [GCC 3.2 libgcc2.c](src/lib/libgcc-3.2/libgcc2.c).
The file retains the Free Software Foundation copyright notice and GCC runtime linking exception.

## GCC frame sorting

On 2026-12-26, `src/lib/libc/eh_frame.c` was adapted from the frame partition and heap sort in
[GCC 3.0.4, unwind-dw2-fde.c](https://github.com/gcc-mirror/gcc/blob/releases/gcc-3.0.4/gcc/unwind-dw2-fde.c)
and the sort completion logic in
[GCC 2.95.3, frame.c](https://github.com/gcc-mirror/gcc/blob/releases/gcc-2.95.3/gcc/frame.c).
The file retains the GNU GPL version 2 or later notice and GCC linking exception.
It uses the project's frame structures and the game's fallback when the second allocation fails.

## Newlib 1.10.0

On 2026-12-26, `e_acos.c` and `e_sqrt.c` in `src/lib/newlib-2002-04/libm` came from
[`newlib/libm/math` in the Newlib 1.10.0 release](https://sourceware.org/pub/newlib/newlib-1.10.0.tar.gz).
Only whitespace was adjusted. Each file retains the SunPro notice.

On 2026-12-26, `src/lib/newlib-2002-04/libc/stdlib/mprec.c` was adapted from David M. Gay's `newlib/libc/stdlib/mprec.c` in [Newlib 1.10.0](https://sourceware.org/pub/newlib/newlib-1.10.0.tar.gz). It builds Balloc, Bfree, multadd, i2b and pow5mult with the retail powers-of-five table.

## Newlib 1.9.0

The files `s_isinf.c` and `s_isnan.c` in `src/lib/newlib-2002-04/libm` came from
`newlib/libm/math` in the same 1.9.0 release linked below. Only whitespace was changed.

On 2026-12-26, `src/lib/newlib-2002-04/libc/stdlib/strtod.c` was adapted from David M. Gay's
[`newlib/libc/stdlib/strtod.c` in Newlib 1.9.0](https://sourceware.org/pub/newlib/newlib-1.9.0.tar.gz).
The file selects the round-toward-zero path, retains the AT&T notice and omits the old bug-report address.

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
- Added on 2026-12-30, for functions that were assembly in the original program: `include/asm.h` (unchanged) and `src/asm/setjmp.S`
  (only a line about its origin added). Changed for the code of Ape Escape 2: `src/asm/cache.S` (order of two instructions),
  `exception_handlers.S` (addresses), `crt0.S` (the older, shorter start-up code), `mpeg_motion.S` and `mpeg_reconstruct.S` (older
  versions of the functions). `kernel_call_0.S` was written here.
- `README.md`, `LEGAL.md`, `src/README.md`, `baserom/README.md`, `toolchain/README.md` and this file are adapted from the
  files of the same name. The configuration that `tools/describe_elf.py` writes follows `config/SCUS_975.01.yaml`.

## Third-party source code

- **[Lua](https://www.lua.org) 4.0**, Copyright (C) 1994-2000 TeCGraf, PUC-Rio, in `src/lib/lua-4.0/`: may be used, changed and
  distributed freely if its notice is kept, see [COPYRIGHT](src/lib/lua-4.0/COPYRIGHT) there. The core sources, altered in
  `llimits.h`, `lmem.c`, `ldo.c` and `lstate.c` as in the game's build. Each change is marked `ae2-decomp:` and listed in the
  [README](src/lib/lua-4.0/README.md) of the folder.
- **[zlib](https://zlib.net) 1.1.3**, Copyright (C) 1995-1998 Jean-loup Gailly and Mark Adler, in `src/lib/zlib-1.1.3/`: may be used,
  changed and distributed freely under the conditions at the top of [zlib.h](src/lib/zlib-1.1.3/zlib.h). The files for decompression,
  unmodified, from the official release. Its `README` is `README.zlib` here.

The following came through ae3-decomp, revision `a8304c35`, on 2026-12-23. Only the files that this game needs are here. In all of them, names that
contain an address, like `D_0053A1C0`, were changed to this game's addresses.

- **[newlib](https://sourceware.org/newlib/)**, state of April 1, 2002, in `src/lib/newlib-2002-04/`, with its headers in `include/newlib/`:
  several permissive licenses, see [COPYING.NEWLIB](src/lib/newlib-2002-04/COPYING.NEWLIB) there and the notice in each file. Unmodified, except
  the adaptations in `findfp.c`, `vfprintf.c`, `vfscanf.c`, `sscanf.c` and `dtoa.c` to match this game's version. ae3-decomp wrote `callocr.c`, `freer.c`, `reallocr.c`, `mprec_log10.c` and
  `setlocale_r.c`, which build or repeat single parts of newlib's files.
- **[GCC](https://gcc.gnu.org/)'s libgcc**, of GCC 3.2, by the Free Software Foundation, in `src/lib/libgcc-3.2/`: GNU General Public License, version 2 or any
  later version, with the exception for linking where a file states it. Used here under version 3, the license of this project. The notices stand
  at the top of each file. `fp-bit.c` has a rounding test from GCC 3.3, marked `ae3-decomp:`; `fp-bit-3.3.c` and `fp-bit-3.3.h` are those of GCC
  3.3. Changes to the exponent handling and product in `fp-bit.c` are marked `ae2-decomp:`. This project added
  `dp_unpack_df.c` and `dp_mul_df.c` and reconstructed `fp_pack_sf.c` with the types from `fp-bit.h`.
  `tconfig.h` and the other single-function wrappers, including `_fixunssfdi.c`, `_floatdidf.c` and `_floatdisf.c`,
  come from ae3-decomp. This project's wrappers `_divdi3.c`, `_moddi3.c`,
  `_muldi3.c`, `_udivdi3.c` and `_umoddi3.c` were written the same way here.
  `include/gcc/` has ae3-decomp's reduced versions of four of GCC's headers.

## Reconstructed library code

`src/lib/sdk/` and `src/lib/libc/` hold functions of Sony's SDK and of its C library as they are in the game. Sony's sources are not part of
this repository: ae3-decomp describes these files as reconstructed from the game, and none carries a notice of Sony. They come from the same
revision of ae3-decomp (GPL-3.0). For this project, `InitThread.c`, `_sceFsSemInit.c` and `_sceFsIobSemaMK.c` were changed to the older version in this
game, `thread_helper.c` is its `topThread.c`, `kernel_calls.c` collects its files with kernel calls, and `interrupt_switches.c`, `cache_ranges.c`,
`kernel_calls_local.c` and `func_003A0838.c` were written here. `include/ee_kernel_traps.h` has helpers for single instructions added. Small parts of
`src/lib/libc/` repeat newlib and libgcc; their licenses above apply to those parts.

Added on 2026-12-30 from the same revision: `src/lib/sdk/991111-01-no-gcse-align2/strcat.c` (unchanged) and
`src/lib/sdk/040921-no-gcse-no-sched/strchr.c` and `strcmp.c` (a comment on the compiler added).

On 2026-12-26, the following files in `src/lib/sdk/991111-01/` were adapted from the same revision of ae3-decomp's
`src/lib/sdk/991111/` for this game's RPC fields, addresses, semaphore options and error handling:
`_fs_version.c`, `fs_directory_rpc.c`, `sceClose.c`, `sceFsInit.c`, `sceGetstat.c`, `sceIoctl2.c`, `sceLseek.c`,
`sceMkdir.c`, `sceOpen.c` and `sceSync.c`.

On the same date, `sceSifBindRpc.c`, `sceSifGetOtherData.c`, `sceSifInitCmd.c`, `_request_bind.c`, `_request_end.c`,
`_request_rdata.c`, `_sceFs_Rcv_Intr.c` and `_sceSifCmdIntrHdlr.c` were adapted from that directory for this game's
RPC and interrupt handling. `_sceCallCode.c` and `sceChstat.c` were adapted from its `sceGetstat.c`.
`func_003A07A8.c` was written here.

On 2026-12-26, files in `src/lib/sdk/991111-01/` were adapted from ae3-decomp's `src/lib/sdk/991111/`.
`mpeg_decoder.c`, `mpeg_motion_compensation.c`, `mpeg_motion_references.c`, `mpeg_prepare_motion.c`
and `mpeg_update_reference.c` use the earlier decoder layout. `ipu_init.c`, `printfloat.c`, `sceCdSync.c`
and `sceSifLoadIopHeap.c` (from `iop_heap_query.c`) use this game's interrupt handling, printing API,
polling interval and addresses. `kernel_print.c` was written here.

The controller RPC adaptations on 2026-12-26 from the same source use this game's socket layout, transfer sizes
and command IDs. They cover `pad_sockets.c`, `scePad2Init.c`, `scePad2Read.c`, `scePad2GetButtonInfo.c`,
`scePad2LinkDriver.c`, `scePad2GetSide.c` (from `scePad2GetSide2.c`), `sceDbcCreateSocket.c`,
`sceDbcGetDepNumber.c`, `sceDbcReceiveData.c` and `sceDbcSetWorkAddr.c`. `dbc_send.c` and `sceDbcSRData.c`
use the packet handling from `sceDbcReceiveData.c`, and `dbc_sockets.c` uses `sceDbcSetWorkAddr.c`.

On 2026-12-26, `src/lib/sdk/991111-01/` received CD/DVD functions adapted from ae3-decomp's
`src/lib/sdk/991111/` for Ape Escape 2's command packets, interrupt handling, thread checks and addresses.
These files are `_sceCd_cd_read_intr.c`, `_sceCd_ncmd_prechk.c`, `_sceCd_scmd_prechk.c`, `cdvd_exit.c`,
`sceCdInit.c`, `sceCdMmode.c`, `sceCdReadClock.c`, `sceCdDiskReady.c` (from `sceCdDiskReady_old.c`) and
`sceCdSearchFile.c` (from `sceCdLayerSearchFile.c`). `func_0036E848.c` uses the semaphore call pattern
from `sceCdReadIOPm.c`.

On 2026-12-26 the MPEG functions in `src/lib/sdk/991111-01/` were adapted from ae3-decomp's
`src/lib/sdk/991111/` for Ape Escape 2's bit reader, stream callback layout and interrupt handling.
They include `mpeg_bit_reader.h`, `mpeg_pack_header.c`, `mpeg_system_header.c`, `mpeg_pes_packet.c`,
`mpeg_demux_ring.c`, `ipu_channel.c`, `mpeg_stream_callbacks.c` (from `mpeg_decoder.c`),
`func_003769D8.c` (from `mpeg_bit_reader.h`) and `func_00376B08.c` (from `mpeg_pes_packet.c`).

On 2026-12-26 the MPEG decoder files in `src/lib/sdk/991111-01/` were adapted from the same ae3-decomp revision
for this game's decoder layout, IPU command table and wait loops. `mpeg_motion_vector.c` and `mpeg_extension.c`
use their namesakes. `mpeg_sequence_extension.c` and `mpeg_picture_extension.c` use `mpeg_decoder.c`.
`mpeg_ipu_reader.c` uses `mpeg_decoder.c` and `mpeg_motion_vector.c`.

On 2026-12-26, MPEG frame handling in `src/lib/sdk/991111-01/` was adapted from the same ae3-decomp revision
for this game's DMA callbacks, IPU registers and decoder layout. `mpeg_create.c`, `mpeg_decode_frame.c`,
`mpeg_dma.c`, `mpeg_get_picture.c` and `mpeg_sequence_header.c` use their namesakes. `mpeg_ipu_reset.c`
uses `mpeg_decoder.c`.

On 2026-12-26, MPEG reference display and slice decoding in `src/lib/sdk/991111-01/` were adapted
from the same ae3-decomp revision for the AE2 timestamp interpolation, output checks and interrupt handling.
`mpeg_display.c` uses `mpeg_display_reference.c` and `mpeg_display_fields.c`. `mpeg_copy_reference.c` and
`mpeg_picture_data.c` use their namesakes.

On 2026-12-26, MPEG block handling in `src/lib/sdk/991111-01/` was adapted from the same ae3-decomp
revision to AE2's IPU state, error recovery, DMA tags and block commands. `mpeg_decode_macroblock.c`
and `mpeg_reference_dma.c` use their namesakes. `func_003732D0.c` uses `mpeg_picture_data.c`.

On 2026-12-26, `src/lib/sdk/991111-01/mpeg_color_conversion.c` and `mpeg_store_reference.c`
were adapted from their namesakes in the same ae3-decomp revision for the AE2 channel setup and DMA
interrupt handling. `mpeg_next_header.c` uses `mpeg_decoder.c` for the AE2 start code and callback logic.

On 2026-12-26, `src/lib/sdk/991111-01/dma_transfer.c` was adapted from ae3-decomp's
`dma_transfer.c`, `WaitDma.c`, `sceDmaSend.c`, `sceDmaSync.c` and `dma_watch.c` for AE2's
inline timeout loop and transfer addresses. `dma_control.c` adapts `sceDmaPause.c` for AE2's pause sequence.

On 2026-12-26, controller and memory-card routines in `src/lib/sdk/991111-01/` were adapted from the
same ae3-decomp revision for AE2's client versions, socket layout, RPC and completion polling.
`sceDbcInit.c` and `sceMcInit.c` use their namesakes. `scePad2CreateSocket.c` uses `scePad2CreateSocket.c`
and `scePad2InitDmaDBuff.c`. `memory_card_rpc.c` uses `memory_card_rpc.c` and `sceMcSync.c`.

On 2026-12-26, `src/lib/sdk/991111-01/sceSifCallRpc.c` was adapted from the same ae3-decomp
revision for AE2's earlier RPC client updates, packet ordering and semaphore setup.

On 2026-12-26, `sf_cos.c`, `sf_sin.c`, `ef_exp.c`, `ef_pow.c` and `ef_rem_pio2.c`
in `src/lib/newlib-2002-04/libm`
came from the newlib copy in ae3-decomp revision `a8304c35`. The original notices are
retained. Trailing whitespace and contact addresses were removed.

On 2026-12-26, `src/lib/newlib-2002-04/libm/sf_ceil.c` was adapted from the adjacent `sf_floor.c`
for upward rounding. It retains the SunPro notice and uses the same compiler options as `floorf`.

On 2026-12-26, `src/lib/sdk/991111-01/memory_card_maintenance.c` was adapted from ae3-decomp's
`memory_card_rpc.c` for the AE2 semaphore checks, callback-free requests and return codes.

On 2026-12-26 the `_fixdfdi.c` and `_fixunsdfdi.c` wrappers in `src/lib/libgcc-3.2`
were added to build the double-to-64-bit integer conversions from the existing GCC source.

On 2026-12-26, `malignr.c` and `extend_top.c` in `src/lib/newlib-2002-04/libc/stdlib`
were added using Doug Lea's public-domain allocator already in `mallocr.c`. The aligned
allocation wrapper selects newlib's 32-bit size_t and 64-bit long path. The heap
extension routine was extracted as a separate function alongside the existing _malloc_r.

On 2026-12-26, `_ulp.c` from ae3-decomp's `src/lib/libc` was added in
`src/lib/newlib-2002-04/libc/stdlib` alongside `bigint_helpers.c`, reconstructed here
from the retail high-bit counter and ratio routine using the project's Bigint layout.

On 2026-12-26, `src/lib/sdk/991111-01/mpeg_predict_reference.c` was adapted from the same
ae3-decomp revision for AE2's decoder layout, interpolation tables and scratch-backed references.

On 2026-12-26, `InitTLBFunctions.c`, `cmd_sem_init.c` and `sceSifResetIop.c` in
`src/lib/sdk/991111-01` were adapted from the same ae3-decomp revision for AE2's TLB
patch layout, disc-command semaphore setup and IOP reset request.

On 2026-12-26, `src/lib/sdk/991111-01/sceTtyWrite.c` was adapted from the same ae3-decomp revision for the AE2 DECI2 state, packet and interrupt handling.

On 2026-12-26, `src/lib/sdk/991111-01/sceIoctl.c` was reconstructed from AE2 retail file RPC code using the packet types and request handling from this project's adaptation of ae3-decomp's `sceIoctl2.c`.

On 2026-12-28, `src/lib/sdk/991111-01/func_003762D8.c` was reconstructed from AE2 retail using the transfer layout
and register definitions in this project's adaptation of ae3-decomp's `mpeg_color_conversion.c`.

On 2026-12-28, `func_00370ED8.c` in `src/lib/sdk/991111-01` was adapted from ae3-decomp's `src/lib/sdk/991111/mpeg_init_sequence.c` for the AE2 decoder layout, buffer allocation and frame setup.

`src/lib/sdk/991111-01/rpc_queues.c` was written here too, starting from m2c's drafts of the game's own machine code. It replaces a file
adapted from [PS2SDK](https://github.com/ps2dev/ps2sdk) (Academic Free License 2.0) that was in this repository before. That file had been
read before the replacement was written; the replacement was worked out and checked against the game's code only.

## Files that come from tools

- [m2c](https://github.com/matt-kempster/m2c) (GPL-3.0): `include/m2c_macros.h` is copied from it, with one type added by
  ae3-decomp. m2c itself is not included.

## Used, but not included

- [splat](https://github.com/ethteck/splat) (MIT) splits the executable.
- Sony's EE GCC releases, from decomp.me's [compiler collection](https://github.com/decompme/compilers). Everyone
  installs them outside the repository.
