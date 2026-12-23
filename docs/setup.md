# From the disc to the first matching function

Everything runs on Linux, or on Windows in WSL (Ubuntu). `SLUS_206.85` stands for the boot executable of your version.
Steps 2 and 3 are done for the American version: copy the executable into `baserom/`, run
`python3 tools/check_baserom.py` and go on with step 4. They are described here for the other versions. Step 5 says which
compiler to install.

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
`progress.py` then says `0 / 9426`. Functions that splat did not find, or whose borders are wrong, get a line in `config/symbol_addrs.txt`.

## 5. The compiler

The game's own code was built with Sony's EE GCC 2.96, or something very close to it. The one release of it in decomp.me's
[compiler collection](https://github.com/decompme/compilers) is `2.96-ee-001003-1`:

```
mkdir -p ~/ee-toolchains/ee-gcc2.96
curl -L https://github.com/decompme/compilers/releases/download/compilers/ee-gcc2.96.tar.xz -o /tmp/ee-gcc2.96.tar.xz
tar xf /tmp/ee-gcc2.96.tar.xz -C ~/ee-toolchains/ee-gcc2.96      # bin/ee-gcc has to lie directly in this folder
```

**Evidence.** On 2026-12-23, m2c drafted 720 random functions between 0x110000 and 0x360000. 578 of the
drafts compiled with 2.96. Functions that came out byte for byte the same:

| Compiler and options | Matches |
|---|---:|
| 2.9-990721, 2.9-991111, 2.9-991111a, 2.9-991111-01, with `-O2` or `-Os`, `-G0` or `-G8` | 7 to 10 each |
| 2.96 `-O1 -G8` | 9 |
| 2.96 `-O2 -G0` | 119 |
| 2.96 `-O2 -G8` | 141 |
| 2.96 `-O2 -G16` | 134 |
| 2.96 `-Os -G0` | 105 |
| 2.96 `-Os -G8` | 137 |
| 2.96 `-Os -G8 -falign-jumps=8 -falign-loops=8` | 149 |

**Still open:**

- **`-O2` or `-Os`.** 12 functions match only in the `-Os` family and 5 only with `-O2`. `cflags` is set to `-O2 -G8` for
  now. A function that needs other options goes into a folder with a `build.flags` file.
- **`-G8`** is likely, not proven: `-G16` loses matches, and `-G4` ties. One function reads 8-byte values through `$gp`,
  which `-G4` would not do.
- **The libraries.** The code after about 0x340000 contains Sony's libraries, which may come from other compilers.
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

## 6. Matching functions

1. Draft a function with `tools/m2c_batch.py`, or write it by hand:

   ```
   git clone https://github.com/matt-kempster/m2c toolchain/m2c      # once
   echo func_00123456 > build/list.txt
   .venv/bin/python tools/m2c_batch.py build/list.txt build/drafts
   ```

   For many functions at once, `bash tools/draft_all.sh <list>` drafts, repairs and compares them, and
   `tools/collect_matches.py src` keeps the sound matches. It also handles vector code: `tools/draft_vectors.py` turns the
   known blocks into calls of the helpers in `include/vu0.h` and `include/mmi.h`.
2. `bash tools/check_one.sh <file.c> --diff` compiles it and shows where it differs from the game.
3. When it says `OK (matches)` with `0 unresolved`, move the file into `src/`.
4. `bash tools/prepush.sh` before a push: it checks the repository and builds everything in `src/`.

What makes GCC produce one instruction order or another is described in ae3-decomp's [matching
workflow](https://github.com/Open-Ape/ae3-decomp/blob/main/docs/contributing/workflow.md). It was written for EE GCC 3.2,
so its details may not hold for 2.96.
