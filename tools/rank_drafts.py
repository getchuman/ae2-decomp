"""Ranks drafts by how close they are to the game's code, and groups functions of the same shape.

usage: python3 tools/rank_drafts.py <function list> <work folder of tools/draft_all.sh> <output.json> [--families]

For every listed function each draft that compiled (<work>/<way>/repaired*/) is compiled again and compared instruction by
instruction; the closest is kept. `differ` counts the instructions of either side without an equal partner in order (fields
that the linker fills in are left out), `same_ops` the same by operation alone: 0 there means that only registers or constants
differ. `family` is a number shared by functions with the same sequence of operations.
"""
import collections
import difflib
import json
import multiprocessing
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib

import compare_obj
from compare_drafts import compiler_command, toolchain
from game import define, setting
from symbols import BASEROM, ROOT, address_of, function_sizes

retail = None


def operation(w):
    """The instruction without registers and constants"""
    op = w >> 26
    if op == 0:
        return "nop" if w == 0 else (0, w & 63)
    if op == 1:
        return 1, w >> 16 & 31
    if op == 0x1C:
        return 0x1C, w & 63, w >> 6 & 31 if w & 63 in (8, 9, 0x28, 0x29) else 0
    if op == 0x11:
        return 0x11, w >> 21 & 31, w & 63 if w >> 25 & 1 else w >> 16 & 3 if w >> 21 & 31 == 8 else 0
    if op == 0x12:
        return 0x12, w >> 21 & 31 if not w >> 25 & 1 else 16, w & 0x7FF if w >> 25 & 1 else 0
    return op


def masked(w, field):
    """The instruction without what the linker or the distance to a label decides"""
    op = w >> 26
    if op in (2, 3):
        return op << 26
    if field:
        return w & 0xFFFF0000
    if op in (1, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17) or w >> 21 in (0x228, 0x248):
        return w & 0xFFFF0000
    return w


def distance(a, b):
    blocks = difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks()
    return max(len(a), len(b)) - sum(m.size for m in blocks)


def words(name):
    address = address_of(name)
    return list(struct.unpack(f"<{function_sizes()[address] // 4}I", retail.bytes(address, function_sizes()[address])))


def score(path, name):
    """(instructions that differ, operations that differ, size) of one compiled draft"""
    obj = compare_obj.Object(path.read_bytes())
    comparison = compare_obj.Comparison(obj, retail)
    theirs = words(name)
    for index, functions in obj.functions.items():
        for other, value, size, _ in functions:
            if other == name:
                code = obj.contents(index)
                ours = list(struct.unpack_from(f"<{size // 4}I", code, value))
                fields = [bool(comparison.fields[index].get(value + 4 * i, (0, 0))[1]) for i in range(len(ours))]
                # A field that the linker fills in on our side is a %lo or $gp offset on theirs: compare without it
                left = [masked(w, True) for w in theirs]
                loose = distance(left, [masked(w, True) for w in ours])
                strict = distance([masked(w, False) for w in theirs],
                                  [masked(w, False) if not f else theirs[i] if i < len(theirs) and
                                   masked(theirs[i], True) == masked(w, True) else w for i, (w, f) in enumerate(zip(ours, fields))])
                return min(strict, loose + (strict != loose)), distance(*[[operation(w) for w in x] for x in (theirs, ours)]), size
    return None


def rank(job):
    global retail
    retail = retail or compare_obj.Retail(BASEROM)
    stage, name, drafts = job
    command = compiler_command(toolchain(None), setting("cflags")) + ([define()] if define() else [])
    best, seen = None, set()
    for draft in drafts:
        text = pathlib.Path(draft).read_text(encoding="utf-8")
        if text in seen:
            continue
        seen.add(text)
        folder = pathlib.Path(stage) / name
        folder.mkdir(exist_ok=True)
        (folder / f"{name}.c").write_text(text)
        try:
            r = subprocess.run([*command, f"-I{stage}/include", "-c", "-o", "x.o", f"{name}.c"], cwd=folder, capture_output=True, timeout=20)
            found = score(folder / "x.o", name) if r.returncode == 0 else None
        except (subprocess.TimeoutExpired, ValueError, struct.error, KeyError, IndexError):
            found = None
        if found and (best is None or found < best[0]):
            best = found, draft
    shutil.rmtree(pathlib.Path(stage) / name, ignore_errors=True)
    shape = zlib.crc32(repr([operation(w) for w in words(name)]).encode())
    return {"name": name, "size": 4 * len(words(name)), "shape": shape, "differ": best and best[0][0],
            "same_ops": best and best[0][1], "ours": best and best[0][2], "draft": best and best[1]}


def main():
    if len(sys.argv) < 4:
        sys.exit(__doc__)
    names, work = pathlib.Path(sys.argv[1]).read_text().split(), pathlib.Path(sys.argv[2])
    folders = [f for f in sorted(work.glob("*/repaired*")) if f.is_dir()]
    function_sizes()
    with tempfile.TemporaryDirectory() as stage:
        shutil.copytree(ROOT / "include", f"{stage}/include")
        jobs = [(stage, n, [str(f / f"{n}.c") for f in folders if (f / f"{n}.c").exists()]) for n in names]
        with multiprocessing.get_context("fork").Pool((os.cpu_count() + 1) // 2) as pool:
            rows = pool.map(rank, jobs, chunksize=10)
    pathlib.Path(sys.argv[3]).write_text(json.dumps(rows, indent=0))
    bands = collections.Counter("no draft" if r["differ"] is None else "1-3" if r["differ"] < 4 else "4-10" if r["differ"] < 11
                                else "11-30" if r["differ"] < 31 else "more" for r in rows)
    print(f"{len(rows)} functions; instructions that differ in the closest draft: {dict(bands)}")


if __name__ == "__main__":
    main()
