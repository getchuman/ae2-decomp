# The versions of the game

The American version (`SLUS_206.85`) is the base: names carry its addresses. The Japanese one (`SCPS_150.25`, *Saru! Get
You! 2*) is built from the same sources. The method is the one of
[ae3-decomp](https://github.com/Open-Ape/ae3-decomp).

## One source for both

Most functions compile to the same instructions in both versions; only the addresses differ, and the comparison knows
those. Where the code differs, the source says so:

- **A number, a size or a type.** `BY_VERSION(us, jp)` and `TYPE_BY_VERSION(us, jp)` from
  [version.h](../include/version.h): the American one first, then the Japanese one.
- **More than that.** `#ifdef VERSION_SCPS_15025`, the Japanese code first.
- **A function that only the Japanese version has.** A file in `src/jp/`, with the whole content inside `#ifdef`. Its name is
  `func_JP_` and its address in the Japanese version. Data that only that version has is called `D_JP_` in the same way.

## Finding the addresses

| File or tool | What it does |
|---|---|
| `tools/version_map.py` | compares the two executables and writes `config/SCPS_150.25.map.txt`: where each function and object of the base version is in the other one |
| `config/SCPS_150.25.symbol_addrs.txt` | places found by hand or through a call. They win over the map. The address 0 means that this version does not have it |
| `tools/version_symbols.py` | puts both together into the list of names for the split |

## Building it

Copy the executable of the Japanese version into `baserom/`. The split of the American version has to be there
already ([setup.md](setup.md)), because the names come from it.

```
export VERSION=SCPS_150.25
python3 tools/check_baserom.py
python3 tools/version_symbols.py
.venv/bin/python -m splat split config/SCPS_150.25.yaml
bash tools/build.sh
```

The results are in `build/SCPS_150.25/`. `VERSION=SCPS_150.25 bash tools/check_one.sh <file.c>` checks one file. A change to a
shared source has to match in both versions.

## What the Japanese version has different

- Many structures are smaller, because the American version added fields. Fields behind these are 0x10 or 0x20 bytes earlier.
- Several menus and pictures have fixed places, where the American version corrects the width for the screen.
