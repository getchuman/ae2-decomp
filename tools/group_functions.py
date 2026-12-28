"""Puts functions that the original had in one source file into one file here, in the order of their addresses.

usage: python3 tools/group_functions.py [-n] <function>[=<draft.c>] ...

EE GCC 2.96 compiles a call differently when it has already compiled the called function in the same file: a branch in
front of the call then needs no "likely" form (docs/matching-notes.md). Such a caller only matches in one file with the
function it calls. Each function comes from its file in src/, or from the draft that is named with it. Declarations are
merged; where two files declare something differently, the variants are tried. The file is written only if every
function in it matches the executable, and then replaces the single files. -n: only say what would be done.
"""
import itertools
import json
import pathlib
import re
import subprocess
import sys
import tempfile

import collect_matches
import compare_obj
from compare_drafts import compiler_command, toolchain
from draft_vectors import helper_headers
from game import setting
from symbols import ADDRESS_NAME, BASEROM, BUILD_DIR, ROOT, function_name, named_addresses

NAME = function_name()
DEFINITION = re.compile(rf"(?m)^(?!static\b)\w[^;{{}}()]*\b({NAME})\([^;{{}}]*\)\s*\{{")
MAX_TRIES = 256


def address(name):
    """The address of a function in the base version: from func_XXXXXXXX, or from config/symbol_addrs.txt for a real name"""
    m = ADDRESS_NAME.match(name)
    return int(m[1], 16) if m else named_addresses()[name]


def chunks(text):
    """The declarations and definitions of a file, each with the comment in front of it"""
    result, current, depth, comment = [], [], 0, False
    for line in text.splitlines():
        if not current and not line.strip():
            continue
        current.append(line)
        bare = re.sub(r'"(?:\\.|[^"\\])*"|/\*.*?\*/|//.*', "", line)
        if comment or "/*" in bare:
            comment = "*/" not in bare
            continue
        depth += bare.count("{") - bare.count("}")
        if line.startswith("#") and not line.endswith("\\") or depth == 0 and re.search(r"[;}]\s*$", bare):
            result.append("\n".join(current))
            current = []
    if current:
        raise ValueError("cannot split: " + current[0])
    return result


def key(chunk):
    """What a chunk declares: (kind, name)"""
    code = re.sub(r"(?s)/\*.*?\*/", "", chunk).strip()
    if code.startswith("#include"):
        return "include", code
    if m := re.match(r"#define (\w+)", code):
        return "macro", m[1]
    if m := DEFINITION.match(code):
        return "function", m[1]
    if m := re.match(r"static inline [^;{]*?\b(\w+)\(", code):
        return "inline", m[1]
    if code.startswith("typedef"):
        return "type", re.search(r"(\w+)(?:\[[^]]*\]|\s+__attribute__.*)*;$", code)[1]
    if m := re.match(r"(?:struct|union|enum) (\w+)", code):
        if "{" in code or code.endswith(m[1] + ";"):
            return "type", m[0]
    if m := re.match(rf"[^=(]*\b({NAME}|\w+)\(", code):
        return "prototype", m[1]
    return "variable", re.search(r"(\w+)(?:\[[^]]*\])*(?:\s*__attribute__.*|\s*=.*)?;$", code, re.S)[1]


def source_of(name):
    for path in (ROOT / "src").rglob("*.c"):
        if name in DEFINITION.findall(path.read_text(encoding="utf-8")):
            return path
    sys.exit(f"{name} has no source yet: name a draft with {name}=<draft.c>")


def merge(texts, names):
    """(order, key -> variants) of the chunks of all files"""
    order, variants = [], {}
    for text in texts:
        for chunk in chunks(text):
            k = key(chunk)
            if k not in variants:
                order.append(k)
                variants[k] = []
            if re.sub(r"\s+", " ", chunk) not in [re.sub(r"\s+", " ", v) for v in variants[k]]:
                variants[k].append(chunk)
    for k in variants:  # a full parameter list says more than an empty one
        variants[k].sort(key=lambda c: k[0] == "prototype" and bool(re.search(r"\(\s*\);", c)))
    functions = sorted((k for k in order if k[0] == "function"), key=lambda k: address(k[1]))
    defined = {k[1] for k in functions}
    for k in [k for k in order if k[0] == "prototype" and k[1] in defined]:
        at = next(i for i, f in enumerate(functions) if f[1] == k[1])
        early = any(re.search(rf"\b{k[1]}\b", variants[f][0]) for f in functions[:at])
        attributes = [v for v in variants[k] if "__attribute__" in v]
        variants[k] = attributes or variants[k]
        if not early and not attributes:
            del variants[k]
            order.remove(k)
    return [k for k in order if k[0] != "function"] + functions, variants


def text_of(order, variants, choice):
    parts, before = [], None
    for k in order:
        chunk = variants[k][choice.get(k, 0)]
        kind = "function" if k[0] == "function" else "include" if k[0] == "include" else "inline" if "\n" in chunk else "line"
        if before and (kind != before or kind in ("function", "inline")):
            parts.append("")
        parts.append(chunk)
        before = kind
    return "\n".join(parts) + "\n"


def matches(text, retail):
    """The functions of a source that match the executable, or None if it does not compile"""
    with tempfile.TemporaryDirectory() as folder:
        c, o = pathlib.Path(folder, "group.c"), pathlib.Path(folder, "group.o")
        c.write_text(text, encoding="utf-8")
        command = [*compiler_command(toolchain(), setting("cflags")), "-w", f"-I{ROOT / 'include'}", "-c", "-o", o, c]
        if subprocess.run(command, capture_output=True).returncode:
            return None
        return set(compare_obj.compare(o, retail).matched)


def main():
    arguments = [a for a in sys.argv[1:] if a != "-n"]
    if not arguments or arguments[0].startswith("-"):
        sys.exit(__doc__)
    signatures = BUILD_DIR / "drafting" / "signatures.json"
    if signatures.exists():
        collect_matches.signatures.update(json.loads(signatures.read_text(encoding="utf-8")))
    names, texts, old = [], [], []
    for argument in arguments:
        name, _, draft = argument.partition("=")
        names.append(name)
        if draft:
            text, problem = collect_matches.tidy(pathlib.Path(draft).read_text(encoding="utf-8"), name)
            if problem:
                sys.exit(f"{name}: {problem}")
            texts.append(text)
        elif (path := source_of(name)) not in old:
            old.append(path)
            texts.append(path.read_text(encoding="utf-8"))
    order, variants = merge(texts, names)
    wanted = {k[1] for k in order if k[0] == "function"}
    retail = compare_obj.Retail(BASEROM)
    differing = [k for k in order if len(variants[k]) > 1]
    best = set()
    for tried in itertools.islice(itertools.product(*(range(len(variants[k])) for k in differing)), MAX_TRIES):
        text = text_of(order, variants, dict(zip(differing, tried)))
        found = matches(text, retail) or set()
        if len(found & wanted) >= len(best):
            best = found & wanted
        if best == wanted:
            break
    else:
        sys.exit(f"{' '.join(names)}: not all match, missing {sorted(wanted - best)}; declared differently: {[k[1] for k in differing]}")
    first = min(wanted, key=address)
    kind = "vu0" if helper_headers(text) else "m2c"
    target = ROOT / "src" / kind / f"{address(first):08X}"[:4] / f"{first}.c"
    print(f"{target.relative_to(ROOT)}: {' '.join(sorted(wanted))}")
    if "-n" not in sys.argv:
        for path in old:
            path.unlink()
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(text, encoding="utf-8", newline="\n")


if __name__ == "__main__":
    main()
