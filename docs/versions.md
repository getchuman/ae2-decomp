# The versions of the game

The American version (`SLUS_206.85`) is the base: names carry its addresses. The Japanese one (`SCPS_150.25`, *Saru! Get
You! 2*) and the European one in English (`SCES_508.85`) are built from the same sources. The method is the one of
[ae3-decomp](https://github.com/Open-Ape/ae3-decomp).

## One source for all

Most functions compile to the same instructions in every version; only the addresses differ, and the comparison knows
those. Where the code differs, the source says so with a word from [version.h](../include/version.h):

| Word | What it stands for |
|---|---|
| `BY_VERSION(us, jp)` | a number, a size or an expression that only the Japanese version has different |
| `US_ONLY(us, others)` | one that only the American version has different |
| `EUROPE(others, eu)` | one that only the European version has different |
| `FRAMES(n)`, `FRAMES_DOWN(n)` | a time in pictures, 50 or 60 a second, rounded up or down |
| `PER_FRAME(x)` | a distance, an angle or a speed for each picture |
| `SCREEN_HEIGHT`, `SCREEN_Y(y)` | the lines of the picture, and a height that has to look the same on both screens |

- **For a type** the first three are called `TYPE_BY_VERSION` and so on.
- **More than that** stands behind `#ifdef VERSION_SCPS_15025` or `#ifdef VERSION_SCES_50885`.
- **A function that only one version has** gets a file in `src/jp/` or `src/eu/`, with the whole content inside `#ifdef`. Its name
  is `func_JP_` or `func_EN_` and its address there. Data that only one version has is called `D_JP_` or `D_EN_` in the same way.

## Finding the addresses

| File or tool | What it does |
|---|---|
| `tools/version_map.py` | compares two executables and writes `config/<version>.map.txt`: where each function and object of the base version is in the other one |
| `config/<version>.symbol_addrs.txt` | places found by hand or through a call. They win over the map. The address 0 means that this version does not have it |
| `tools/version_symbols.py` | puts both together into the list of names for the split |

## Building it

Copy the executable of the version into `baserom/`. The split of the American version has to be there
already ([setup.md](setup.md)), because the names come from it. For the European version, write
`SCES_508.85` in all lines.

```
export VERSION=SCPS_150.25
python3 tools/check_baserom.py
python3 tools/version_symbols.py
.venv/bin/python -m splat split config/SCPS_150.25.yaml
bash tools/build.sh
```

The results are in `build/SCPS_150.25/`. `VERSION=SCPS_150.25 bash tools/check_one.sh <file.c>` checks one file. A change to a
shared source has to match in all three versions.

## What the Japanese version has different

- Many structures are smaller, because the American version added fields. Fields behind these are 0x10 or 0x20 bytes earlier.
- Several menus and pictures have fixed places, where the American version corrects the width for the screen.

## What the European version has different

It is older than the American one and newer than the Japanese one, so a few functions still have the Japanese form.

- **50 pictures a second instead of 60.** Every time in pictures is 5/6 of the American one, every speed 6/5 of it. Times that the
  game reads from its settings are converted when it runs. A few places were left out or got a value set by hand.
- **512 lines instead of 448.** Heights that are parts of the screen changed with that.
- **A shorter record in the ball game.** The game keeps the last ten seconds of both teams, one entry for each picture, so everything
  behind these records lies further to the front ([futsaru_records.h](../include/futsaru_records.h)).
