"""Drafts C for many functions with m2c, one function at a time, with the signatures of the functions they call.

usage: python3 tools/draft_functions.py <function list> <output dir> [--context full|callees|none] [--m2c-args="OPTS"]

This runs tools/m2c_batch.py once per function, but inside a few long-lived processes: starting Python for every function
would take most of the time. One function per run keeps guessed declarations of one draft out of the others.

tools/draft_vectors.py prepares the assembly before: register names, vector blocks and other code that m2c cannot read.
Drafts with vector code call the helpers in include/vu0.h, include/mmi.h and include/float_minmax.h.

--context full     (default) gives m2c the prototypes from tools/function_signatures.py for the function and what it calls
--context callees  only for the functions it calls; m2c works out the function's own parameters
--context none     no prototypes
--m2c-args         options for m2c, as in tools/m2c_batch.py. Other options give another shape of C, which can match where
                   the first did not: "--gotos-only", "--no-andor", "--reg-vars saved"

Needs toolchain/m2c, pycparser and build/drafting/signatures.json (not for --context none). Half of the processors are used.
A function that m2c cannot handle within 25 seconds is left out.
"""
import argparse
import collections
import contextlib
import io
import json
import multiprocessing
import os
import pathlib
import re
import signal
import sys
import types

import draft_vectors
import m2c_batch
from symbols import BUILD_DIR, ROOT, function_name

SECONDS, PARTS = 25, 240
CALL = re.compile(rf"\b{function_name()}\b")
PROTOTYPE = re.compile(rf"(?!\s)[^{{]*\b{function_name()}\([^{{]*\);")
# `por rd, $zero, rs` copies a 128-bit register. m2c does not know it, but it knows `move`.
WIDE_MOVE = re.compile(r"\bpor(\s+)(\$\w+), (?:\$zero, (\$\w+)|(\$\w+), \$zero)")
TYPES = ("typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; "
         "typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; "
         "typedef double f64; typedef int s128 __attribute__((mode(TI))); typedef int M2C_UNK;\n")
bodies, tables, scalars, signatures = {}, {}, {}, {}


def prototype(name, for_m2c=False):
    """The declaration of a function. For m2c the 32-bit types are left open, so that it can still infer pointers."""
    s = signatures[name]
    parameters = ["s128" if width == 128 else "M2C_UNK" if for_m2c else "s32" for width in s["int"]] + ["f32"] * s["fp"]
    if for_m2c:
        named = [f"arg{i}" for i in range(len(s["int"]))] + [f"fparg{i}" for i in range(s["fp"])]
        parameters = [f"{kind} {label}" for kind, label in zip(parameters, named)]
    if s["va"]:
        parameters = (parameters or ["s32"]) + ["..."]
    return f"{s['ret'] or 'void'} {name}({', '.join(parameters) or 'void'});"


def run_m2c(command, **_):
    """Stands in for subprocess.run in m2c_batch: runs m2c in this process."""
    from m2c.main import parse_flags, run
    out = io.StringIO()
    with contextlib.redirect_stdout(out), contextlib.redirect_stderr(io.StringIO()):
        try:
            run(parse_flags(command[2:]))
        except (SystemExit, TimeoutError) as error:
            if isinstance(error, TimeoutError):
                raise
        except Exception:  # m2c failed on this function: no output, as with a failed process
            pass
    return types.SimpleNamespace(stdout=out.getvalue())


def time_out(*_):
    raise TimeoutError


def add_prototypes(path, called):
    """Replaces the prototypes that m2c guessed. A call with arguments beyond the known signature keeps an open one."""
    lines = path.read_text(encoding="utf-8").split("\n")
    text = "\n".join(l for l in lines if not PROTOTYPE.match(l))
    declarations = []
    for name in called:
        if re.search(rf"\b{name}\b", text):
            beyond = re.search(rf"\b{name}\([^;]*/\* extra\? \*/", text) and not signatures[name]["fp"]
            declarations.append(re.sub(r"\(.*\)", "()", prototype(name)) if beyond else prototype(name))
    at = text.index('m2c_macros.h"') + len('m2c_macros.h"')
    path.write_text(text[:at] + "\n" + "\n".join(declarations) + text[at:], encoding="utf-8", newline="\n")


def draft(job):
    part, names, out, context, options = job
    out, failures = pathlib.Path(out), []
    signal.signal(signal.SIGALRM, time_out)
    m2c_batch.subprocess = types.SimpleNamespace(run=run_m2c)
    m2c_batch.asm_bodies = lambda wanted: {n: bodies[n] for n in wanted if n in bodies}
    m2c_batch.load_jump_tables = lambda wanted: {n: tables[n] for n in wanted if n in tables}
    m2c_batch.load_readonly_scalars = lambda wanted: {n: scalars[n] for n in wanted if n in scalars}
    list_file, context_file = out / f"_list{part}", out / f"_context{part}.c"
    for name in names:
        called = sorted({c for c in CALL.findall(bodies[name]) if c in signatures and c != name})
        list_file.write_text(name + "\n")
        extra = options
        if context != "none":
            known = called + ([name] if context == "full" and name in signatures else [])
            context_file.write_text(TYPES + "\n".join(prototype(n, True) for n in known) + "\n")
            extra = f"--context {context_file} --no-cache {options}"
        sys.argv = ["m2c_batch.py", str(list_file), str(out), "--chunk", "1", "--no-prototypes"]
        sys.argv += ["--m2c-args", extra.strip()] if extra.strip() else []
        signal.alarm(SECONDS)
        try:
            with contextlib.redirect_stdout(io.StringIO()):
                m2c_batch.main()
            if context != "none" and (out / f"{name}.c").exists():
                add_prototypes(out / f"{name}.c", called)
            if (path := out / f"{name}.c").exists():
                path.write_text(draft_vectors.finish(path.read_text(encoding="utf-8")), encoding="utf-8", newline="\n")
        except Exception as error:
            failures.append(type(error).__name__)
        finally:
            signal.alarm(0)
    for path in (list_file, context_file, *out.glob(f"_chunk_{os.getpid()}.s")):
        path.unlink(missing_ok=True)
    return failures


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("list", type=pathlib.Path)
    parser.add_argument("out", type=pathlib.Path)
    parser.add_argument("--context", choices=("full", "callees", "none"), default="full")
    parser.add_argument("--m2c-args", default="")
    arguments = parser.parse_args()
    if not m2c_batch.M2C.exists():
        sys.exit("toolchain/m2c not found: git clone https://github.com/matt-kempster/m2c toolchain/m2c")
    sys.path.insert(0, str(ROOT / "toolchain" / "m2c"))
    sys.setrecursionlimit(6000)
    draft_vectors.install()
    if arguments.context != "none":
        path = BUILD_DIR / "drafting" / "signatures.json"
        if not path.exists():
            sys.exit(f"{path} not found: run tools/function_signatures.py first")
        signatures.update(json.loads(path.read_text(encoding="utf-8")))
    wanted = arguments.list.read_text().split()
    for name, body in m2c_batch.asm_bodies(set(wanted)).items():
        bodies[name] = WIDE_MOVE.sub(lambda m: f"move{m[1]}{m[2]}, {m[3] or m[4]}", draft_vectors.prepare(body))
    text = "\n".join(bodies.values())
    labels = set(m2c_batch.TABLE_NAME.findall(text)) | set(m2c_batch.SCALAR_NAME.findall(text))
    tables.update(m2c_batch.load_jump_tables({n for n in labels if m2c_batch.TABLE_NAME.fullmatch(n)}))
    scalars.update(m2c_batch.load_readonly_scalars(labels))
    names = [n for n in wanted if n in bodies]
    arguments.out.mkdir(parents=True, exist_ok=True)
    jobs = [(i, names[i::PARTS], str(arguments.out), arguments.context, arguments.m2c_args) for i in range(PARTS)]
    with multiprocessing.get_context("fork").Pool((os.cpu_count() + 1) // 2) as pool:
        failures = collections.Counter(f for part in pool.imap_unordered(draft, jobs) for f in part)
    print(f"{sum((arguments.out / f'{n}.c').exists() for n in names)} of {len(wanted)} functions drafted"
          + (f"; stopped: {dict(failures)}" if failures else ""))


if __name__ == "__main__":
    main()
