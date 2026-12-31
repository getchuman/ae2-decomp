"""How far the sources are from readable code: named functions, placeholders and matching devices.

usage: python3 tools/readability.py [--write | --check]

Counts the functions that have a name in config/symbol_addrs.txt, for each area of the game, and what is left in src/ of the
decompiler's placeholders and of matching devices. Prints the numbers.
--write puts them into README.md (the badge and the parts between <!-- names --> and <!-- readability --> marks) and draws
docs/images/names-light.svg and names-dark.svg.
--check fails if these are out of date (tools/prepush.sh runs it).

The functions and their addresses come from the split (asm/), so run splat first. A name counts as a guess if its comment in
symbol_addrs.txt is empty or has the word "guess". The areas are ranges of addresses: functions of one area stand together, but the
borders are ours, and a few functions near a border may belong to the area next to it.
"""
import argparse
import html
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from symbols import function_sizes  # noqa: E402

LIBRARIES = 0x367898
AREAS = [  # first address, area
    (0x100000, "Monkeys"),
    (0x12C0D0, "Settings and scripts"),
    (0x137078, "Bosses"),
    (0x183200, "Modes, files, cutscenes, movies"),
    (0x1AF250, "Sound, saves, controllers"),
    (0x1CF9C8, "Enemies, weapons, objects"),
    (0x20AD68, "Menus and font"),
    (0x26D648, "Camera and effects"),
    (0x2832B0, "Player, gadgets, vehicles"),
    (0x2CF210, "Stages and their objects"),
    (0x340A50, "Drawing, models, light"),
    (LIBRARIES, "Libraries"),
]
ENTRY = re.compile(r"^(\w+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;\s*//(.*type:func.*)$")
PLACEHOLDER = re.compile(r"\b(?:M2C_\w+|arg\d+|(?:temp|var)_\w+|unk[0-9A-F]+|func_[0-9A-F]{8}|D_[0-9A-F]{8})\b")
KINDS = [("Variables of the decompiler (`arg0`, `temp_v0`)", re.compile(r"arg\d|temp_|var_")),
         ("Macros of the decompiler (`M2C_FIELD`)", re.compile(r"M2C_")),
         ("Fields without a name (`unk1C`)", re.compile(r"unk")),
         ("Uses of functions and data without a name (`func_00123456`, `D_00123456`)", re.compile(r"func_|D_"))]
THEMES = {  # ink, second ink, empty part of a bar, names with a source, guesses
    "light": ("#191919", "#666666", "#e6e8eb", "#257de0", "#f47230"),
    "dark": ("#efefef", "#9c9c9c", "#30363d", "#338ced", "#e76624"),
}


def named():
    """address -> True if the name is a guess."""
    found = {}
    for line in (ROOT / "config" / "symbol_addrs.txt").read_text(encoding="utf-8").splitlines():
        m = ENTRY.match(line)
        if m:
            source = re.sub(r"\b(?:type|size):\S+", "", m.group(3)).strip()
            found[int(m.group(2), 16)] = not source or re.search(r"\bguess", source) is not None
    return found


def count_names():
    """[(area, functions, names with a source, guesses)]"""
    names, rows = named(), []
    for i, (start, area) in enumerate(AREAS):
        end = AREAS[i + 1][0] if i + 1 < len(AREAS) else 1 << 32
        here = [a for a in function_sizes() if start <= a < end]
        guesses = sum(names.get(a, False) for a in here)
        rows.append((area, len(here), sum(a in names for a in here) - guesses, guesses))
    return rows


def total(area, rows):
    return (area,) + tuple(sum(row[i] for row in rows) for i in (1, 2, 3))


def count_sources():
    """([(kind, number)], matching devices, files with one) in the sources of the game (src/ without the libraries)."""
    files = subprocess.run(["git", "ls-files", "src"], cwd=ROOT, capture_output=True, text=True, check=True).stdout.splitlines()
    numbers, devices, marked = [0] * len(KINDS), 0, 0
    for rel in files:
        if not rel.endswith(".c") or rel.startswith("src/lib"):
            continue
        text = (ROOT / rel).read_text(encoding="utf-8")
        for word in PLACEHOLDER.findall(re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)):
            numbers[next(i for i, (_, kind) in enumerate(KINDS) if kind.match(word))] += 1
        here = text.count("matching device")
        devices, marked = devices + here, marked + (here > 0)
    return [(label, n) for (label, _), n in zip(KINDS, numbers)], devices, marked


def share(part, whole):
    return f"{100.0 * part / max(1, whole):.1f} %"


def chart(rows, theme):
    ink, second, empty, sure, guess = THEMES[theme]
    left, width, step, top = 224, 380, 26, 44
    height = top + step * len(rows) + 14
    out = [f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 680 {height}" width="680" height="{height}" role="img" '
           'font-family="-apple-system,BlinkMacSystemFont,Segoe UI,Helvetica,Arial,sans-serif" font-size="13">',
           "<title>Functions with a name, by area of the game</title>"]
    for x, color, text in ((left, sure, "from the game or a library"), (left + 200, guess, "our guess")):
        out.append(f'<rect x="{x}" y="11" width="10" height="10" rx="2" fill="{color}"/>'
                   f'<text x="{x + 16}" y="20" fill="{second}">{text}</text>')
    for i, (area, functions, known, guesses) in enumerate(rows):
        y = top + i * step + (8 if i > 1 else 0)
        a, b = width * known / functions, width * guesses / functions
        weight = ' font-weight="600"' if i < 2 else ""
        out.append(f"<g><title>{html.escape(area)}: {known + guesses:,} of {functions:,} named, {guesses:,} of them guesses</title>")
        out.append(f'<text x="{left - 12}" y="{y + 11}" text-anchor="end" fill="{ink}"{weight}>{html.escape(area)}</text>')
        out.append(f'<rect x="{left}" y="{y}" width="{width}" height="14" rx="3" fill="{empty}"/>')
        out.append(f'<rect x="{left}" y="{y}" width="{a:.1f}" height="14" rx="3" fill="{sure}"/>')
        if b > 3:
            out.append(f'<rect x="{left + a + 2:.1f}" y="{y}" width="{b - 2:.1f}" height="14" rx="3" fill="{guess}"/>')
        out.append(f'<text x="{left + width + 10}" y="{y + 11}" fill="{ink}"{weight}>{share(known + guesses, functions)}</text></g>')
    return "\n".join(out + ["</svg>", ""])


def between(text, mark, new):
    pattern = re.compile(rf"(<!-- {mark} -->\n).*?(<!-- /{mark} -->)", re.S)
    if len(pattern.findall(text)) != 1:
        sys.exit(f"README.md needs one part between <!-- {mark} --> and <!-- /{mark} -->")
    return pattern.sub(lambda m: m.group(1) + new + m.group(2), text)


def outputs():
    """{path: text} of everything that shows the numbers."""
    areas = count_names()
    whole, game = total("All functions", areas), total("The game's own code", areas[:-1])
    percent = share(whole[2] + whole[3], whole[1])
    names = (f"{whole[2] + whole[3]:,} of the {whole[1]:,} functions have a name ({percent}). {whole[2]:,} of these names come from the game or "
             f"a library,\nand {whole[3]:,} are guesses from what the code does.\n")
    table = ["| Area | Functions | Named | Of these, guesses | Share named |", "|---|---:|---:|---:|---:|"]
    table += [f"| {area} | {n:,} | {known + guesses:,} | {guesses:,} | {share(known + guesses, n)} |"
              for area, n, known, guesses in [whole, game] + areas]
    kinds, devices, marked = count_sources()
    left = ["| Left in the game's own sources | Number |", "|---|---:|"]
    left += [f"| Functions without a name | {game[1] - game[2] - game[3]:,} |"]
    left += [f"| {label} | {n:,} |" for label, n in kinds]
    left += [f"| Matching devices with a comment, in {marked:,} files (some have none yet) | {devices:,} |"]
    readme = (ROOT / "README.md").read_text(encoding="utf-8")
    readme = between(readme, "names", names)
    readme = between(readme, "areas", "\n".join(table) + "\n")
    readme = between(readme, "readability", "\n".join(left) + "\n")
    readme = re.sub(r'named_functions-[\d.]+_%25(-\w+)" alt="Named functions: [\d.]+ %"',
                    lambda m: f'named_functions-{percent[:-2]}_%25{m.group(1)}" alt="Named functions: {percent}"', readme)
    result = {"README.md": readme}
    for theme in THEMES:
        result[f"docs/images/names-{theme}.svg"] = chart([whole, game] + areas, theme)
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    group = parser.add_mutually_exclusive_group()
    group.add_argument("--write", action="store_true")
    group.add_argument("--check", action="store_true")
    args = parser.parse_args()
    if not args.write and not args.check:
        for area, n, known, guesses in count_names():
            print(f"{area:34}{n:6} functions {known + guesses:6} named {guesses:6} guesses  {share(known + guesses, n)}")
        kinds, devices, marked = count_sources()
        for label, n in kinds + [(f"Matching devices with a comment, in {marked} files (some have none yet)", devices)]:
            print(f"{n:8}  {label}")
        return
    old = []
    for rel, text in outputs().items():
        path = ROOT / rel
        if not path.exists() or path.read_text(encoding="utf-8") != text:
            old.append(rel)
            if args.write:
                path.write_text(text, encoding="utf-8", newline="\n")
    if args.check and old:
        sys.exit("out of date, run `python3 tools/readability.py --write`: " + ", ".join(old))
    print("readability: " + ("wrote " + ", ".join(old) if old else "up to date"))


if __name__ == "__main__":
    main()
