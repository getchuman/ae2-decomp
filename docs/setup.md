# From the disc to the first matching function

Everything runs on Linux, or on Windows in WSL (Ubuntu). `SLUS_206.85` stands for the boot executable of your version.
Steps 2 and 3 are done for the American version: copy the executable into `baserom/`, run
`python3 tools/check_baserom.py` and go on with step 4. They are described here for the other versions. Step 5 says which
compilers to install. [versions.md](versions.md) describes the Japanese and the European version.

## 1. Packages

```
sudo dpkg --add-architecture i386 && sudo apt update
sudo apt install git python3 python3-venv curl xz-utils libc6:i386 binutils-mips-linux-gnu
python3 -m venv .venv
.venv/bin/pip install "splat64[mips]==0.50.1" pycparser
```

## 2. The executable

Copy the boot executable from your own disc into `baserom/`. It is the file that `SYSTEM.CNF` on the disc names.

```
python3 tools/describe_elf.py baserom/SLUS_206.85
```

This prints the SHA-1, the sections and any strings that hint at the compiler or at Sony's SDK. Fill in
`config/versions.json`: `base_version`, and `sha1` of that version. If the file has another name than the list there
expects, correct the list. A checksum of the whole disc image can be compared with
[redump.org](http://redump.org), which confirms that the dump is good. Then `python3 tools/check_baserom.py` has to
say `baserom OK`.

## 3. The splat configuration

```
python3 tools/describe_elf.py baserom/SLUS_206.85 --yaml > config/SLUS_206.85.yaml
```

This works if the executable has section headers and its sections form one block, as in Ape Escape 3. Otherwise the tool
says so, and the file has to be written by hand. `tools/compare_obj.py` reads the section headers too.

If the game loads more code from other files on the disc (overlays), that code is not covered by this setup yet.

## 4. The split

```
.venv/bin/python -m splat split config/SLUS_206.85.yaml
python3 tools/progress.py
```

The split writes the disassembly to `asm/`, which Git ignores. For the American version,
`progress.py` then counts 9,431 functions; the matched ones appear after a build. Functions that splat did not find, or whose borders are wrong, get a line in `config/symbol_addrs.txt`.

## 5. The compiler

The game's own code was built with Sony's EE GCC 2.96, or something very close to it, with `-O2`. Two blocks of library code
were built with EE GCC 2.9. Both come from decomp.me's [compiler collection](https://github.com/decompme/compilers):

```
get() {
  mkdir -p ~/ee-toolchains/$1
  curl -L https://github.com/decompme/compilers/releases/download/compilers/$1.tar.xz -o /tmp/$1.tar.xz
  tar xf /tmp/$1.tar.xz -C ~/ee-toolchains/$1      # bin/ee-gcc has to lie directly in this folder
}
get ee-gcc2.96
get ee-gcc2.9-991111-01
get ee-gcc3.2-040921      # only for strchr and strcmp, see src/lib/sdk/040921-no-gcse-no-sched
```

**Evidence.** On 2026-12-23 all 9,426 functions were drafted with m2c and compared. Functions that came out byte for byte
the same, before the screening that `tools/collect_matches.py` does:

| Compiler and options | Matches |
|---|---:|
| 2.96 `-O2 -G8`, and the same functions with `-O2 -G4` | 2,652 |
| 2.96 `-Os -G8 -falign-jumps=8 -falign-loops=8` | 2,320 |
| 2.96 `-Os -G8` | 2,172 |
| 2.96 `-O2 -G0` | 2,163 |
| 2.9-991111-01 `-O2 -G0` | 917 |
| 2.9-991111a, 2.9-991111, 2.9-990721, each `-O2 -G0` | 911, 909, 897 |

Very short functions often match with every compiler. Of the functions over 24 bytes, 1,416 match only with 2.96 and 48
only with 2.9.

- **`-O2`:** 337 functions match only with it. 5 match only with the `-Os` options; they are spread out and lie in
  `src/m2c_os`. Perhaps their C only needs another form.
- **`-G8`** is likely, not proven: `-G4` matches the same functions. One function reads 8-byte values through `$gp`, which
  `-G4` would not do.
- **`-fno-math-errno`:** three functions (`func_0013A0C0`, `func_0013A4D8`, `func_0017D170`) hold the compiler's own `sqrt.s` with
  its two `nop`, but not the test of the result and the call of `sqrtf` that it adds by default. With this option they match in plain C.
  `-ffast-math` gives the same there, but breaks other functions that match. No function of the game shows the test, so the
  option is set for all; it changes nothing else.
- **Library blocks with 2.9:** about 0x36A710 to 0x377B98, and 0x39D0E8 to 0x3A5818. The three builds named 991111 are
  nearly tied, so which one it was is open. 5 functions rule out 990721.
- **2.95.2 and 2.95.3** were not tried: their archives in the collection hold Windows programs, which `check_one.sh` does
  not run.

What the executable itself shows (`tools/describe_elf.py`): library strings such as `PsIIlibgraph2400` and
`PsIIlibkernl2430`, so Sony's SDK 2.4.0 to 2.4.3; no compiler version string; no symbol table with original names; no
`.jcr` section, which GCC 3 introduced; `.lit4` and `.sdata` sections, which are read through `$gp`.

To try a compiler or options on one draft:

```
EE_GCC_DIR=~/ee-toolchains/ee-gcc2.96 CFLAGS="-Os -G8" bash tools/check_one.sh build/drafts/func_00123456.c --diff
```

A compiler is identified when it gives the game's exact bytes for several functions and its neighbours do not.

### C, not C++

Ape Escape 3 is C and C++. Ape Escape 2 looks like a C program. Checked on 2026-12-24 by reading the executable:

**Proven**

- Debug calls name 19 of the game's own source files, all ending in `.c`, none in `.cpp`, `.cc` or `.cxx`, and 92
  functions, with plain names such as `CRope_ReqLoadPkt` and no class in front ([source-files.md](source-files.md)).
- There are no C++ class names, mangled names, `pure virtual`, `bad_alloc` or other text of the C++ runtime.
- `.ctors` and `.dtors` hold only their start and end marks: no global constructors or destructors. The startup code that
  would call them is there, but GCC adds it to C programs too.
- `.eh_frame` is 4 bytes, its end mark: no code has exception tables.
- None of the 411 indirect calls adjusts `this` in the way the 8-byte entries of this compiler's virtual tables need, and
  there are no such tables: the pattern of offset, index and function occurs at most twice in a row, both times in other data.
- `malloc` of the standard library has 6 direct calls, all in the compiler's and the C library's own code.
- Every matched function is built from C.

**Likely**

- The rest of the game is C as well. The names above cover only menus and font.
- About 30 functions call others with arguments missing, which old C allows and C++ normally does not.
- Functions called through pointers in objects are written by hand in C. No match had to imitate C++.

Not tested: whether the C++ compiler would give the same code for the matched functions.

## 6. Matching functions

1. Draft a function with `tools/m2c_batch.py`, or write it by hand:

   ```
   git clone https://github.com/matt-kempster/m2c toolchain/m2c      # once
   echo func_00123456 > build/list.txt
   .venv/bin/python tools/m2c_batch.py build/list.txt build/drafts
   ```

   To draft many at once, `bash tools/draft_all.sh <list>` tries six ways per function, repairs common faults and
   compares the results. `python3 tools/collect_matches.py src` then puts the sound matches into `src/`. Both say at
   the top how they work.
   Vector code works too: `tools/draft_vectors.py` turns the known blocks into calls of the helpers in `include/vu0.h` and
   `include/mmi.h`.

2. `bash tools/check_one.sh <file.c> --diff` compiles it and shows where it differs from the game.
   `python3 tools/try_draft.py <file.c> func_00123456` measures the distance and points out wrong float constants, which
   check_one.sh cannot see; with `--order FIRST LAST` it tries the statements in these lines in other orders.
   `tools/group_functions.py` puts functions of one original source file together, which some calls need to match (see
   [matching notes](matching-notes.md)).
3. When it says `OK (matches)` with `0 unresolved`, move the file into `src/`.
4. `bash tools/prepush.sh` before a push: it checks the repository and builds everything in `src/`.

What makes GCC produce one instruction order or another is described in ae3-decomp's [matching
workflow](https://github.com/Open-Ape/ae3-decomp/blob/main/docs/contributing/workflow.md). It was written for EE GCC 3.2,
so its details may not hold for 2.96.
