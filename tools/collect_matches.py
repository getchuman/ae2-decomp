"""Puts matching drafts that are sound into a source folder, one file per function.

usage: python3 tools/collect_matches.py <source folder> [work folder, default build/drafting]

Reads every <drafts>.json that tools/compare_drafts.py wrote next to a folder <drafts> below the work folder. The first
draft of a function that matches and passes these checks is taken. It must not

- contain a placeholder of m2c (M2C_ERROR and others), or read a register that was never set
- call a function with fewer arguments than its signature has: the original passes them, and the draft matches only
  because the value happens to be in the register

Unused declarations and m2c's remarks are removed, and the result is compiled again. A source written by hand keeps its
headers, types and inline functions. Files go to
<source folder>/m2c/<first four digits>/, or to vu0/ instead of m2c/ if they use the inline assembly helpers. Matches with another compiler or other options go to a folder of their own with
build.flags and build.compiler. A function that already has a file in the source folder is left alone.
The work folder gets left_out.json (matching functions that were not taken, by reason) and unmatched.txt (functions
without a file, as a list for the next run of tools/draft_all.sh). tools/build.sh has the last word.
"""
import collections
import json
import multiprocessing
import os
import pathlib
import re
import subprocess
import sys

from compare_drafts import compiler_command, is_match, toolchain
from draft_vectors import HELPER_HEADERS, helper_headers
from game import setting
from symbols import BUILD_DIR, ROOT, address_of, function_name, function_sizes

FUNCTION = function_name()
DEFINITION = re.compile(rf"(?m)^\w[^;{{}}()]*\b({FUNCTION})\([^;{{}}]*\)\s*\{{")

NAME = re.compile(r"\b(?:func|D|jtbl)_[0-9A-Fa-f]{6,8}\b")
PLACEHOLDER = re.compile(r"M2C_ERROR|unset register|saved_reg_|subroutine_arg|\bunksp|"
                         r"\bM2C_(?!FIELD|MEMBER|BITWISE|UNK|SYNC)\w+|\bD?MULT\w*_HI|\bCLZ\(")
INLINE_COMMENT = "/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */"
signatures = {}


def calls(text):
    """(function, arguments) of each call"""
    for m in re.finditer(rf"\b({FUNCTION})\(", text):
        at, depth, arguments = m.end(), 1, [""]
        while depth and at < len(text):
            c = text[at]
            depth += (c in "([") - (c in ")]")
            if c == "," and depth == 1:
                arguments.append("")
            elif depth:
                arguments[-1] += c
            at += 1
        yield m[1], [a for a in arguments if a.strip()]


def written_by_hand(head):
    """Has it something that no draft has: another shared header, or a type or an inline function over several lines?"""
    known = {"common.h", "m2c_macros.h", *HELPER_HEADERS}
    return bool(set(re.findall(r'(?m)^#include "([^"]+)"', head)) - known
                or re.search(r"(?m)^(?:typedef )?(?:struct|union|enum)\b[^;]*\{$|^static inline [^;]*\{$", head))


def tidy(text, name):
    """(source, None) or (None, why the draft is not taken)"""
    start = re.search(rf"(?m)^[A-Za-z_].*?\b{name}\(.*\{{$", text)
    if not start:
        return None, "no definition"
    head, body = text[:start.start()], text[start.start():]
    if PLACEHOLDER.search(body):
        return None, "placeholder or unset register"
    inline = {m[1]: m[0] for m in re.finditer(r"(?m)^static inline .*?\b(\w+)\(.*\}$", head)}
    inline = {n: line for n, line in inline.items() if re.search(rf"\b{n}\(", body)}
    structs = "|".join(re.findall(r"(?m)^typedef struct \{.*\} (\w+);$", head) + ["Handle", "Pair64"])
    for called, arguments in calls("\n".join(line.split("{", 1)[1] for line in inline.values()) + text[start.end():]):
        s = signatures.get(called)
        # a struct returned by value: its address is the first argument, which the call in C does not show
        hidden = bool(re.search(rf"(?m)^(?:{structs}) {called}\(", head))
        if s and not s["va"] and len(arguments) + hidden < len(s["int"]) + s["fp"]:
            return None, "call with missing arguments"
    body = re.sub(r" ?/\* (?:extra\?|irregular|extern) \*/ ?", "", body)
    body = re.sub(r"[ \t]+\n", "\n", re.sub(r"\n{3,}", "\n\n", body)).rstrip() + "\n"
    if written_by_hand(head):  # as it is, except for declarations of functions and variables that it does not use
        used = set(NAME.findall(re.sub(r"(?m)^\w[^{}\n]*;$", "", head) + body))
        lines = [line for line in head.splitlines()
                 if not (re.match(r"\w[^{}]*;$", line) and NAME.findall(line) and NAME.findall(line)[0] not in used)]
        return re.sub(r"\n{3,}", "\n\n", "\n".join(lines) + "\n" + body), None
    used, declarations = set(re.findall(r"\w+", body + "".join(inline.values()))), []
    for line in head.splitlines():  # the type of a variable that is used
        if line.startswith("extern") and used & set(NAME.findall(line)):
            used |= set(re.findall(r"\w+", line))
    for line in reversed(head.splitlines()):  # the types in a type that is used
        structure = re.match(r"typedef (?:struct|union) \{.*\} (\w+);", line)
        if structure and structure[1] in used:
            used |= set(re.findall(r"\w+", line))
    for line in head.splitlines():
        if line.startswith("static inline"):
            if line in inline.values():
                declarations += [INLINE_COMMENT] * (INLINE_COMMENT not in declarations) + [line]
            continue
        names = NAME.findall(line)
        structure = re.match(r"typedef (?:struct|union) \{.*\} (\w+);", line)
        macro = re.match(r"#define (\w+)\(", line)
        if line.strip() and (macro[1] in used if macro else not line.startswith("#")) and not (names and names[0] not in used) \
                and not (structure and structure[1] not in used):
            declarations.append(re.sub(r"\s*/\* extern \*/\s*$", "", line).rstrip())
    include = '#include "common.h"\n'
    if "M2C_" in body + "".join(declarations):
        include += '#include "m2c_macros.h"\n'
    include += "".join(f'#include "{name}"\n' for name in helper_headers(body))
    block = "\n".join(dict.fromkeys(declarations)) + "\n\n" if declarations else ""
    return f"{include}\n{block}{body}", None


def pick(job):
    name, candidates = job
    why = None
    for setup, path in candidates:
        source, problem = tidy(path.read_text(encoding="utf-8"), name)
        if source is None:
            why = why or problem
            continue
        compiler, options = setup.split("|")
        result = subprocess.run([*compiler_command(toolchain(compiler), options), "-Wuninitialized", f"-I{ROOT / 'include'}",
                                 "-S", "-o", os.devnull, "-x", "c", "/dev/stdin"], input=source, capture_output=True, text=True)
        if result.returncode or "uninitialized" in result.stderr:
            why = "uninitialized variable" if not result.returncode else why or "does not compile after tidying"
            continue
        return name, setup, source, None
    return name, None, None, why


def folder_name(setup, default, source):
    kind = "vu0" if helper_headers(source) else "m2c"
    if setup == default:
        return kind
    compiler, options = setup.split("|")
    same_compiler = compiler == default.split("|")[0]
    return f"{kind}_" + re.sub(r"\W+", "_", options if same_compiler else f"{compiler}_{options}").strip("_")


def main():
    if len(sys.argv) not in (2, 3) or sys.argv[1].startswith("-"):
        sys.exit(__doc__)
    target = pathlib.Path(sys.argv[1])
    work = pathlib.Path(sys.argv[2]) if len(sys.argv) == 3 else BUILD_DIR / "drafting"
    signatures.update(json.loads((BUILD_DIR / "drafting" / "signatures.json").read_text(encoding="utf-8")))
    # The definition in a source that matches says more than the scan of the code, which counts the registers of a
    # variadic function (sprintf) that the callee passes on.
    for path in target.rglob("func_*.c"):
        definition = re.search(rf"(?m)^\w[^;\n]*\b{path.stem}\(([^\n]*)\)\s*\{{", path.read_text(encoding="utf-8"))
        if definition and "(" not in definition[1] and "..." not in definition[1]:
            kinds = [p.split() for p in definition[1].split(",") if p.strip() not in ("", "void")]
            floats = sum(k[0] in ("f32", "float") and "*" not in "".join(k) for k in kinds)
            signatures[path.stem] = {"int": [0] * (len(kinds) - floats), "fp": floats, "va": False}
    default = f"{setting('compiler')}|{setting('cflags')}"
    present = {p.stem for p in target.rglob("func_*.c")}
    present |= {f"func_{address_of(n):08X}" for p in target.rglob("*.c") if not p.name.startswith("func_")
                for n in DEFINITION.findall(p.read_text(encoding="utf-8"))}
    candidates = collections.defaultdict(list)
    for results in sorted(work.rglob("*.json")):
        if results.with_suffix("").is_dir():
            for name, reports in json.loads(results.read_text(encoding="utf-8")).items():
                candidates[name] += [(s, results.with_suffix("") / f"{name}.c") for s, r in reports.items() if is_match(r)]
    jobs = [(n, sorted(c, key=lambda x: x[0] != default)) for n, c in sorted(candidates.items()) if c and n not in present]
    with multiprocessing.get_context("fork").Pool((os.cpu_count() + 1) // 2) as pool:
        picked = pool.map(pick, jobs, chunksize=20)
    left_out, taken = collections.defaultdict(list), collections.Counter()
    for name, setup, source, why in picked:
        if source is None:
            left_out[why].append(name)
            continue
        folder = target / folder_name(setup, default, source) / name[5:9]
        folder.mkdir(parents=True, exist_ok=True)
        (folder / f"{name}.c").write_text(source, encoding="utf-8", newline="\n")
        if setup != default:
            compiler, options = setup.split("|")
            (folder / "build.flags").write_text(options + "\n")
            if compiler != setting("compiler"):
                (folder / "build.compiler").write_text(compiler + "\n")
        taken[setup] += 1
        present.add(name)
    (work / "left_out.json").write_text(json.dumps(left_out, indent=1), encoding="utf-8")
    unmatched = [n for n in (f"func_{a:08X}" for a in sorted(function_sizes())) if n not in present]
    (work / "unmatched.txt").write_text("\n".join(unmatched) + "\n", encoding="utf-8")
    print(f"taken: {dict(taken)}; left out: { {k: len(v) for k, v in left_out.items()} }; without a file: {len(unmatched)}")


if __name__ == "__main__":
    main()
