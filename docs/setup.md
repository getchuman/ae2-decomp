# From the disc to the first matching function

Everything runs on Linux, or on Windows in WSL (Ubuntu). `SLUS_206.85` stands for the boot executable of your version.
Steps 2 and 3 are done for the American version: copy the executable into `baserom/`, run
`python3 tools/check_baserom.py` and go on with step 4. They are described here for the other versions. Step 5, the
compiler, is open.

The tools were tested on a small stand-in executable, not on the game. Where the game turns out to be built differently
from Ape Escape 3, steps 3 and 4 are where it will show.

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

The split writes the disassembly to `asm/`, which Git ignores. `progress.py` then prints the number of functions, all
unmatched. Functions that splat did not find, or whose borders are wrong, get a line in `config/symbol_addrs.txt`.

## 5. The compiler

What the American executable shows (`tools/describe_elf.py`):

- Library strings such as `PsIIlibgraph2400` and `PsIIlibkernl2430`: Sony's SDK 2.4.0 to 2.4.3. Ape Escape 3 used 3.0.x.
- No compiler version string, and no symbol table with original names.
- No `.jcr` section, which GCC 3 introduced.
- A `.lit4` section of 0x7314 bytes and an `.sdata` section of 0x2347 bytes, both read through `$gp`. So part of the code
  was built with a `-G` value above 0, unlike Ape Escape 3's game code. Which part is not known yet.

The compiler of Ape Escape 2 is not known, and Ape Escape 3's is no guide: its game code used EE GCC 3.2 builds from
2003 and 2004, and Ape Escape 2 came out in Japan in July 2002. Earlier releases in decomp.me's [compiler
collection](https://github.com/decompme/compilers) are the ones to try first: 2.9-990721, 2.9-991111 and its variants,
2.95.2, 2.95.3 and 2.96. The game may use one compiler for its own code and others for its libraries, as Ape Escape 3
does.

A compiler is identified when it gives the game's exact bytes and its neighbours do not:

1. Unpack each candidate into a folder of its own in `~/ee-toolchains`, so that `bin/ee-gcc` lies directly in it.
2. Write the C for a few functions of 20 to 60 instructions, with a loop or a call. m2c can draft them:

   ```
   git clone https://github.com/matt-kempster/m2c toolchain/m2c
   echo func_00123456 > build/list.txt
   .venv/bin/python tools/m2c_batch.py build/list.txt build/drafts
   ```

3. Compile each one with every candidate and the usual options:

   ```
   for cc in ~/ee-toolchains/*; do for o in "-O2 -G0" "-O2 -G8" "-Os -G0"; do
     echo "== $(basename $cc) $o"
     EE_GCC_DIR=$cc CFLAGS="$o" bash tools/check_one.sh build/drafts/func_00123456.c | tail -1
   done; done
   ```

4. When several functions agree, set `compiler` (the folder's name) and `cflags` in `config/versions.json`.

## 6. Matching functions

1. Draft a function with `tools/m2c_batch.py`, or write it by hand.
2. `bash tools/check_one.sh <file.c> --diff` compiles it and shows where it differs from the game.
3. When it says `OK (matches)` with `0 unresolved`, move the file into `src/`.
4. `bash tools/prepush.sh` before a push: it checks the repository and builds everything in `src/`.

What makes GCC produce one instruction order or another is described in ae3-decomp's [matching
workflow](https://github.com/Open-Ape/ae3-decomp/blob/main/docs/contributing/workflow.md). It was written for EE GCC 3.2,
so its details may not hold for an older compiler.
