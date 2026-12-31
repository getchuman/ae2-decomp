# What carries over from ae3-decomp

Compared with [ae3-decomp](https://github.com/Open-Ape/ae3-decomp) at revision
`a8304c35f538050cabe6ba3ce3b43f2dd9823b07` (2026-12-22).

## Taken over

| Files | What they do | What changed |
|---|---|---|
| `tools/build.sh`, `check_one.sh`, `stage_sources.py` | compile all sources, or one | compiler and options come from `config/versions.json` |
| `tools/compare_obj.py`, `compare_all.py`, `diff_func.py` | compare with the game, byte for byte | addresses come from the executable's own headers; Ape Escape 3's were fixed in the code. Float constants in `.lit4`, which Ape Escape 3 does not have, are compared too |
| `tools/symbols.py`, `progress.py` | names, addresses, sizes, progress | versions come from `config/versions.json` |
| `tools/m2c_batch.py`, `include/m2c_macros.h` | first drafts of C with m2c | an option for an Ape Escape 3 idiom is left out |
| `tools/check_repo.py`, `check_baserom.py`, `prepush.sh`, GitHub workflow | keep game files out, check before a push | `prepush.sh` does not demand that every function is matched |
| `tools/fix_stack_locals.py` | gives drafts a stack buffer of the right size | nothing |
| `include/common.h` | basic types | comment only |

`version_map.py` and `version_symbols.py` are in use for the Japanese and the European version ([versions.md](versions.md)).

New here: `tools/game.py` reads `config/versions.json`, `tools/describe_elf.py` reads a new executable,
`tools/draft_all.sh` and the tools it runs draft and compare many functions at once,
`tools/try_draft.py` measures one draft and tries variants of it, and `tests/` checks the tools without
the game.

## Useful later

These are general methods with Ape Escape 3's paths, addresses or compiler in the code. Each needs a small change, and
none helps before there is a split, a known compiler or a set of matched functions.

| Files in ae3-decomp's `tools/` | When |
|---|---|
| `gen_trivial.py` | hardly needed: `tools/draft_all.sh` covers the simplest functions |
| `name_sdk_functions.py` | after the split: names Sony's library functions. Its `--short` mode assumes SDK 3.0, which has to be replaced by this game's release |
| `match_library.py`, `infer_callees.py` | when open source libraries are found in the game |
| `similar_functions.py`, `shape_transfer.py`, `near_scan.py`, `rank_families.py`, `rank_blocks.py` | when some hundred functions match: use them as patterns for others |
| `permute_setup.py`, `permute_run.sh`, `permute_collect.py` | for functions that are a few instructions off (decomp-permuter) |
| `fncheck/`, `reachability.py` | to run single functions and compare their behaviour; to find what the game can reach |
| `objdiff_setup.py`, `upload_report.sh` | for objdiff and a public progress page |
| `cpp_dtors.py` | only if the game is C++ and its compiler writes destructors the same way |

The library sources in `src/lib/` (zlib, Lua, expat, newlib, GCC's own) help only where Ape Escape 2 has the same library.
That is not known yet, and an older compiler points to older library versions.

## Ape Escape 3 only

- Everything in `src/` except the libraries, and the headers in `include/` that describe its data.
- All of `config/`: hashes, addresses, symbol names, version maps, C++ names, the list of assembly functions.
- `docs/game/`, `docs/history/`, `docs/build/versions.md`, and the statements about compilers in `docs/build/toolchain.md`.
  The way the compilers were told apart does carry over.
- The compiler and options themselves: EE GCC 3.2 build 040921 with `-Os -G0` for the game.

## Picking up later improvements

Keep ae3-decomp as a clone of its own, next to this repository and not inside it:

```
git clone https://github.com/Open-Ape/ae3-decomp.git ../ae3-decomp      # once
git -C ../ae3-decomp pull                                               # to update
git -C ../ae3-decomp log --oneline a8304c35..HEAD -- tools include/m2c_macros.h
```

The last command lists what changed since the revision used here. Nothing arrives in this repository by itself: a useful
change is copied over by hand, and the revision here and in [THIRD_PARTY_NOTICES.md](../THIRD_PARTY_NOTICES.md) is
updated.
