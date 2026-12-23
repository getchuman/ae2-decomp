"""Compiles every draft in a folder and compares each with the game, much faster than one tools/check_one.sh per file.

usage: python3 tools/compare_drafts.py <draft dir> <result.json> ["<compiler>|<options>" ...]

Without a compiler, the one in config/versions.json is used with its options. A compiler is named after its folder next to
the game's one (ee-gcc2.96). Command line and comparison are those of tools/check_one.sh (tools/compare_obj.py).
Half of the processors are used. Writes {function: {"<compiler>|<options>": report}}; a match is `OK (matches)` with
`0 unresolved`, which tools/collect_matches.py reads.
"""
import collections
import json
import multiprocessing
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile

import compare_obj
from game import define, setting
from symbols import BASEROM, ROOT, function_sizes

retail = None


def toolchain(name=None):
    """Folder of a compiler; without a name, the game's own"""
    default = pathlib.Path(os.environ.get("EE_GCC_DIR") or pathlib.Path.home() / "ee-toolchains" / setting("compiler"))
    return default.parent / name if name else default


def compiler_command(folder, options):
    library = next(iter(sorted((folder / "lib/gcc-lib/ee").glob("*/"))), None)
    if library is None or not (folder / "bin/ee-gcc").exists():
        sys.exit(f"compiler not found: {folder}")
    return [str(folder / "bin/ee-gcc"), f"-B{library}/", f"-B{folder}/ee/bin/", *options.split()]


def is_match(report):
    return "OK (" in report and " 0 unresolved" in report


def compare(job):
    global retail
    retail = retail or compare_obj.Retail(BASEROM)
    stage, number, name, setup = job
    compiler, options = setup.split("|")
    out = pathlib.Path(stage) / f"{name}.{number}.o"
    command = compiler_command(toolchain(compiler), options) + ([define()] if define() else [])
    try:
        result = subprocess.run([*command, f"-I{stage}/include", "-I.", "-c", "-o", str(out), f"{name}.c"], cwd=stage,
                                capture_output=True, text=True, errors="replace", timeout=20)
    except subprocess.TimeoutExpired:
        return name, setup, "compile timeout"
    if result.returncode:
        errors = [l for l in result.stderr.splitlines() if ": " in l and "warning" not in l]
        return name, setup, "compile failed: " + (errors[-1] if errors else result.stderr[-150:])
    lines = compare_obj.compare(out, retail, {name}).lines
    out.unlink()
    return name, setup, lines[0].split(": ", 1)[1] if lines else "nothing to compare"


def kind(report):
    if is_match(report):
        return "match"
    if "OK (" in report:
        return "match but unresolved"
    return "another size" if "(size)" in report else "same size, differs" if "DIFFERS" in report else report.split(":")[0]


def main():
    if len(sys.argv) < 3 or sys.argv[1].startswith("-"):
        sys.exit(__doc__)
    source, out = map(pathlib.Path, sys.argv[1:3])
    setups = sys.argv[3:] or [f"{setting('compiler')}|{setting('cflags')}"]
    for setup in setups:
        if setup.count("|") != 1:
            sys.exit(f'"{setup}" is not of the form <compiler>|<options>')
        compiler_command(toolchain(setup.split("|")[0]), "")
    function_sizes()  # fills its cache before the processes start
    names = sorted(p.stem for p in source.glob("func_*.c"))
    results, counts = collections.defaultdict(dict), collections.defaultdict(collections.Counter)
    with tempfile.TemporaryDirectory() as stage:
        shutil.copytree(ROOT / "include", f"{stage}/include")
        for name in names:
            shutil.copy(source / f"{name}.c", stage)
        jobs = [(stage, i, name, setup) for i, setup in enumerate(setups) for name in names]
        with multiprocessing.get_context("fork").Pool((os.cpu_count() + 1) // 2) as pool:
            for name, setup, report in pool.imap_unordered(compare, jobs, chunksize=25):
                results[name][setup] = report
                counts[setup][kind(report)] += 1
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(results), encoding="utf-8")
    for setup in setups:
        print(f"{setup}: {dict(counts[setup])}")


if __name__ == "__main__":
    main()
