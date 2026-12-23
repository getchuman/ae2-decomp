"""Works out the parameters and the result of every function from the split assembly.

usage: python3 tools/function_signatures.py [output file, default build/drafting/signatures.json]

m2c sees one function at a time, so it drops arguments that only the called function shows. This reads the whole split:

- Parameters: the argument registers that are live at the start of a function. Liveness is followed through calls and
  repeated over the call graph until nothing changes. A register that most calls set although nothing reads it is a
  parameter too: the function does not use it.
- Result: whether a caller reads $v0 or $f0 after the call, or the function sets it just before it returns.
- Width: 128 bits where a parameter or result is used by sq, lq, a multimedia instruction or `sll rd, rs, 0`, which takes
  the low word of a 128-bit value.

Output: {name: {"int": [width of $a0, $a1, ...], "fp": number of floats, "ret": "s32" | "f32" | "s128" | null, "va": bool}}.
The result is an estimate: a parameter that neither the function reads nor its callers set cannot be seen. tools/draft_functions.py uses it.
"""
import collections
import json
import pathlib
import re
import sys

from symbols import ASM_DIR, BUILD_DIR, function_name

FUNCTION = re.compile(function_name())
FUNCTION_LABEL = re.compile(rf"glabel |jlabel {function_name()}\b")

INTEGER = "zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra".split()
NUMBER = {name: i for i, name in enumerate(INTEGER)}
NUMBER["s8"] = NUMBER["fp"]
NUMBER.update({f"f{i}": 32 + i for i in range(32)})
ARGUMENTS = "a0 a1 a2 a3 t0 t1 t2 t3".split()
FLOAT_ARGUMENTS = [f"f{i}" for i in range(12, 20)]


def bit(register):
    return 1 << NUMBER[register] if register in NUMBER and register != "zero" else 0


ARGUMENT_MASK = sum(map(bit, ARGUMENTS + FLOAT_ARGUMENTS))
CLOBBERED = sum(map(bit, "at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 t8 t9 ra".split())) | \
    sum(bit(f"f{i}") for i in range(20))
V0, F0 = bit("v0"), bit("f0")
# Instructions whose first register is read, not written.
NO_RESULT = re.compile(
    r"^(s[bhwdq]|s[wd][lr]|swc1|sqc2|b\w*|j|jr|jalr|jal|multu?1?|divu?1?|mt\w+|c\..*|ctc\w+(\..*)?|qmtc2.*|cache|sync.*|nop|"
    r"pref|t(eq|ge|lt|ne)\w*|pmt\w+|adda\.s|mula\.s|madda\.s|msuba\.s|suba\.s|v\w+(\..*)?|break|syscall|ei|di|tlb\w+|eret)$")
# The old value of the first register counts too. Not for lwl, lwr, ldl and ldr: they come in pairs that set all of it.
KEEPS_OLD = {"movz", "movn"}
READS_128 = re.compile(r"^(sq|p[a-z0-9]+|qmtc2.*|qfsrv)$")
WRITES_128 = re.compile(r"^(lq|p[a-z0-9]+|qmfc2.*|qfsrv)$")
LOW_WORD = re.compile(r",\s*(0x)?0$")
UNREAD_SHARE = 0.6  # a register that this share of the calls sets for nothing is a parameter that the function ignores
RETURNS = -1  # successor of a tail call: the function is over


class Function:
    def __init__(self):
        self.code = []  # (opcode, operands, registers written, registers read)
        self.wide = []  # registers read as 128 bits
        self.labels = {}
        self.cases = []  # targets of the switch jumps


def read_split():
    functions, current = {}, None
    for path in sorted(ASM_DIR.glob("*.s")):
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            if FUNCTION_LABEL.match(line):
                current = functions[line.split()[1]] = Function()
                continue
            if current is None:
                continue
            text = line.strip()
            if text.startswith("/*") and "*/" in text:
                op, _, operands = text.split("*/", 1)[1].strip().partition(" ")
                operands = operands.strip()
                registers = re.findall(r"\$(\w+)", operands)
                written = read = 0
                if op == "mtc1":
                    read, written = bit(registers[0]), bit(registers[1])
                elif op in ("mult", "multu", "mult1", "multu1") and len(registers) == 3:
                    written, read = bit(registers[0]), bit(registers[1]) | bit(registers[2])
                elif NO_RESULT.match(op):
                    for r in registers:
                        read |= bit(r)
                elif registers:
                    written = bit(registers[0])
                    for r in registers[1:]:
                        read |= bit(r)
                    if op in KEEPS_OLD:
                        read |= written
                current.code.append((op, operands, written, read))
                wide = bit(registers[0]) if op == "sq" and registers else read
                low_word = op == "sll" and written and LOW_WORD.search(operands)
                current.wide.append(wide if READS_128.match(op) or low_word else 0)
            elif text.startswith("jlabel"):
                current.labels[text.split()[1]] = len(current.code)
                current.cases.append(len(current.code))
            elif text.endswith(":"):
                current.labels[text.rstrip(":")] = len(current.code)
            elif text.startswith("endlabel"):
                current = None
    return {name: f for name, f in functions.items() if f.code}


def flow(f):
    """(successors of each instruction, the function called there). A jump and its call take effect at the delay slot."""
    n = len(f.code)
    successors = [(i + 1,) if i + 1 < n else () for i in range(n)]
    calls = [None] * n
    for i, (op, operands, _, _) in enumerate(f.code[:-1]):
        target, slot = operands.split(",")[-1].strip(), i + 1
        after = (i + 2,) if i + 2 < n else ()
        if op == "jal":
            calls[slot], successors[slot] = target, after
        elif op == "jalr":
            calls[slot], successors[slot] = "?", after
        elif op == "jr":
            successors[slot] = () if "ra" in operands else tuple(f.cases)
        elif op == "j":
            if target in f.labels:
                successors[slot] = (f.labels[target],)
            else:
                calls[slot], successors[slot] = target, (RETURNS,)
        elif op.startswith("b") and op != "break":
            if FUNCTION.fullmatch(target):
                calls[slot], successors[slot] = target, (RETURNS,)
                continue
            goal = f.labels.get(target)
            goal = () if goal is None or goal >= n else (goal,)
            if op == "b":
                successors[slot] = goal
            elif op.endswith("l") and op != "bal":  # branch likely: the delay slot runs only if it is taken
                successors[i], successors[slot] = (slot,) + after, goal
            else:
                successors[slot] = goal + after
    return successors, calls


def liveness(f, parameters, at_return=0):
    """(registers live before each instruction, registers live after it)"""
    n = len(f.code)
    before, after, changed = [0] * (n + 1), [0] * n, True
    while changed:
        changed = False
        for i in range(n - 1, -1, -1):
            live = 0 if f.successors[i] else at_return
            for s in f.successors[i]:
                live |= before[s] if s != RETURNS else 0
            after[i] = live
            if f.calls[i] is not None:
                live = (live & ~CLOBBERED) | parameters.get(f.calls[i], 0)
            _, _, written, read = f.code[i]
            live = (live & ~written) | read
            if live != before[i]:
                before[i], changed = live, True
    return before, after


def not_parameters(f):
    """Registers far behind the last parameter that a function without calls seems to read: a variable that is set on some
    paths only. func_0038F000 has two parameters and appears to read $t3."""
    if any(f.calls):
        return 0
    live = liveness(f, {})[0][0]
    found = [i for i, r in enumerate(ARGUMENTS) if live & bit(r)]
    for previous, i in zip(found, found[1:]):
        if i > 4 and i - previous > 3:
            return sum(bit(r) for r in ARGUMENTS[i:])
    return 0


def drop_variadic_saves(f):
    """A function with `...` stores all remaining argument registers on the stack first; these are not real reads."""
    saves = [(i, line) for i, line in enumerate(f.code[:40]) if line[0] in ("sd", "sq", "swc1") and "($sp)" in line[1]
             and re.match(r"\$(a\d|t[0-3]|f1[2-9])\b", line[1])]
    variadic = all(any(line[1].startswith(r) for _, line in saves) for r in ("$t2", "$t3"))
    if variadic:
        for i, line in saves:
            f.code[i], f.wide[i] = (line[0], line[1], 0, bit("sp")), 0
    return variadic


def find_results(functions, parameters, after_call):
    """{name: {"i", "f"}}: the result registers that callers read, or else the ones set just for the return"""
    read, set_last, tail_calls = (collections.defaultdict(set) for _ in range(3))
    for name, f in functions.items():
        after_without = liveness(f, parameters)[0:2]
        for register, kind in ((V0, "i"), (F0, "f")):
            with_result = calls_applied(f, parameters, liveness(f, parameters, register)[1])
            without = calls_applied(f, parameters, after_without[1])
            for i, (op, _, written, _) in enumerate(f.code):
                if written & register and with_result[i] & register and not without[i] & register \
                        and op not in ("lwl", "ldl"):
                    set_last[name].add(kind)
                    break
        for i, called in enumerate(f.calls):
            if called in functions:
                if f.successors[i] == (RETURNS,):
                    tail_calls[name].add(called)
                for register, kind in ((V0, "i"), (F0, "f")):
                    if after_call[name][i] & register:
                        read[called].add(kind)
    changed = True
    while changed:  # what a function returns by a tail call is the result of the called function
        changed = False
        for name, targets in tail_calls.items():
            for called in targets:
                if not read[name] <= read[called]:
                    read[called] |= read[name]
                    changed = True
    return {name: read[name] or set_last[name] for name in functions}


def calls_applied(f, parameters, after):
    return [(live & ~CLOBBERED) | parameters.get(called, 0) if called is not None else live
            for live, called in zip(after, f.calls)]


def follow_parameters(functions, callers, parameters, after_call, ignored, todo):
    """Repeats the liveness of the functions in `todo` and their callers until the parameters stay the same."""
    while todo:
        again = set()
        for name in todo:
            before, after_call[name] = liveness(functions[name], parameters)
            found = before[0] & ARGUMENT_MASK & ~functions[name].unset | ignored[name]
            if found != parameters[name]:
                parameters[name] = found
                again |= callers[name]
        todo = again


def find_ignored(functions, parameters, after_call):
    """{name: argument registers that calls of it set although neither it nor anything later reads them}"""
    calls, useless = collections.Counter(), collections.defaultdict(collections.Counter)
    for name, f in functions.items():
        pending = 0  # argument registers that were set and not read since
        for i, (_, _, written, read) in enumerate(f.code):
            pending &= ~read
            arguments = written & ARGUMENT_MASK
            if arguments:
                pending = pending & ~arguments | (0 if after_call[name][i] & arguments else arguments)
            called = f.calls[i]
            if called is None:
                continue
            if called in functions:
                calls[called] += 1
                useless[called].update(r for r in ARGUMENTS + FLOAT_ARGUMENTS
                                       if pending & bit(r) and not parameters[called] & bit(r))
            pending = 0
    found = {name: sum(bit(r) for r, count in counts.items() if count >= UNREAD_SHARE * calls[name])
             for name, counts in useless.items()}
    return {name: registers for name, registers in found.items() if registers}


def returns_wide(f):
    """Whether a 128-bit instruction sets the result just before a return"""
    last = None
    for i, (op, operands, written, _) in enumerate(f.code):
        if written & V0:
            last = op
        if op == "jr" and "ra" in operands:
            slot = f.code[i + 1] if i + 1 < len(f.code) else None
            setter = slot[0] if slot and slot[2] & V0 else last
            if setter and WRITES_128.match(setter):
                return True
        if f.calls[i] is not None:
            last = None
    return False


def find_wide(functions, parameters):
    """(name -> positions of 128-bit parameters, names with a 128-bit result)"""
    wide, wide_results = collections.defaultdict(set), set()
    for name, f in functions.items():
        untouched = {r for r in ARGUMENTS if parameters[name] & bit(r)}
        for i, (_, _, written, _) in enumerate(f.code):
            for r in list(untouched):
                if f.wide[i] & bit(r):
                    wide[name].add(ARGUMENTS.index(r))
                if written & bit(r) or f.calls[i] is not None:
                    untouched.discard(r)
            if not untouched:
                break
        last = {}  # register -> opcode that wrote it last
        for i, (op, _, written, _) in enumerate(f.code):
            for r in ARGUMENTS:
                if written & bit(r):
                    last[r] = op
            called = f.calls[i]
            if called is None:
                continue
            if called in functions:
                for position, r in enumerate(ARGUMENTS):
                    if parameters[called] & bit(r) and WRITES_128.match(last.get(r, "")):
                        wide[called].add(position)
                for j in range(i + 1, min(i + 6, len(f.code))):
                    if f.wide[j] & V0:
                        wide_results.add(called)
                    if f.code[j][2] & V0 or f.calls[j] is not None:
                        break
            last = {}
    return wide, wide_results


def main():
    if len(sys.argv) > 2 or "-h" in sys.argv or "--help" in sys.argv:
        sys.exit(__doc__)
    out = pathlib.Path(sys.argv[1]) if len(sys.argv) > 1 else BUILD_DIR / "drafting" / "signatures.json"
    functions = read_split()
    if not functions:
        sys.exit("no split assembly in asm/ (docs/setup.md, step 4)")
    callers = collections.defaultdict(set)
    for name, f in functions.items():
        f.variadic = drop_variadic_saves(f)
        f.successors, f.calls = flow(f)
        f.unset = not_parameters(f)
        for called in f.calls:
            callers[called].add(name)
    parameters, after_call, ignored = dict.fromkeys(functions, 0), {}, collections.Counter()
    follow_parameters(functions, callers, parameters, after_call, ignored, set(functions))
    for _ in range(4):  # a parameter that is passed on shows more of them
        found = find_ignored(functions, parameters, after_call)
        if not found:
            break
        for name, registers in found.items():
            ignored[name] |= registers
            parameters[name] |= registers
        follow_parameters(functions, callers, parameters, after_call, ignored,
                          set(found).union(*(callers[name] for name in found)))
    results = find_results(functions, parameters, after_call)
    wide, wide_results = find_wide(functions, parameters)
    wide_results |= {name for name, f in functions.items() if results[name] and returns_wide(f)}

    def count(name, registers):
        return max([i + 1 for i, r in enumerate(registers) if parameters[name] & bit(r)] or [0])

    table = {name: {"int": [128 if i in wide[name] else 32 for i in range(count(name, ARGUMENTS))],
                    "fp": count(name, FLOAT_ARGUMENTS),
                    "ret": ("f32" if results[name] == {"f"} else "s128" if name in wide_results
                            else "s32" if results[name] else None),
                    "va": functions[name].variadic} for name in functions}
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(table), encoding="utf-8")
    print(f"{len(table)} functions, {sum(128 in s['int'] for s in table.values())} with 128-bit parameters, "
          f"written to {out}")


if __name__ == "__main__":
    main()
