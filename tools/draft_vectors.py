"""Prepares functions for m2c that it cannot read as they are: vector blocks, 128-bit values and copies in two halves.

A module of tools/draft_functions.py, not a program. m2c knows neither the VU0 nor the multimedia instructions of the EE.

Before m2c, `prepare` changes the assembly of a function:
- The registers $8-$15 get the names that m2c expects. The split calls them $t0-$t7, m2c's EE target calls them $a4-$a7 and
  $t0-$t3. Without this, a call with more than four arguments loses some of them.
- Every known block of vector instructions becomes one made-up instruction with the name of a helper in include/vu0.h or
  include/mmi.h (BLOCKS below), which m2c then prints as a call. An unknown block stays, and m2c reports an error.
- `sll rd, rs, 0`, which takes the low word of a 128-bit value, becomes low_word; min.s and max.s become float_min and
  float_max (include/float_minmax.h).
- ldl + ldr and sdl + sdr, which copy 8 bytes that are aligned to 4, become ld and sd. tools/shape_drafts.py writes them as
  copies of a structure.

After m2c, `finish` gives floats and vectors that share a place in memory their own types and includes the headers.
"""
import re

from symbols import ROOT

TWO_OPERANDS = """pextlw pextuw pextlh pextuh pextlb pextub ppacw ppach ppacb pcpyld pcpyud pceqw pceqh pceqb pcgtw pcgth pand por
pxor pnor paddw paddh paddb psubw psubh psubb pminw pmaxw pminh pmaxh pinteh qfsrv""".split()
ONE_OPERAND = "prot3w pexew pexcw pexch pexeh prevh pcpyh pabsw".split()
REGISTER = r"\$(?:zero|at|v[01]|a[0-7]|t\d|s\d|k[01]|gp|sp|fp|s8|ra|f\d+)"
NUMBER = r"-?0x[0-9A-F]+"
M2C_NAMES = {f"t{i}": f"a{i + 4}" for i in range(4)} | {f"t{i}": f"t{i - 4}" for i in range(4, 8)}

# --- The blocks: (helper, patterns of the instructions, operands, whether it only writes memory) ---
# An operand is a group of the patterns: D result, A and B values, P, Q and W addresses. p, q and w are the addresses of four
# vectors that follow each other, m is W plus an offset, and X stands for the VU0 register that a block leaves its result in.
BLOCKS = []


def register(group):
    return f"(?P<{group}>{REGISTER})"


def to_vu0(group, number=1):
    return rf"qmtc2\.ni {register(group)}, \$vf{number}"


def from_vu0(number=1):
    return rf"qmfc2\.ni {register('D')}, \$vf{number}"


def block(helper, patterns, operands, only_memory=False):
    BLOCKS.append((helper, patterns, operands, only_memory))


def exactly(*lines):
    return [re.escape(line) for line in lines]


def squared_length(result, vector):
    return exactly(f"vmul.xyz ${result}, ${vector}, ${vector}", f"vaddy.x ${result}, ${result}, ${result}y",
                   f"vaddz.x ${result}, ${result}, ${result}z")


def transform(result, vector, matrix=5):
    """A vector times the matrix in four registers"""
    return exactly(f"vmulax.xyzw $ACC, $vf{matrix}, $vf{vector}x", f"vmadday.xyzw $ACC, $vf{matrix + 1}, $vf{vector}y",
                   f"vmaddaz.xyzw $ACC, $vf{matrix + 2}, $vf{vector}z",
                   f"vmaddw.xyzw $vf{result}, $vf{matrix + 3}, $vf{vector}w")


def four(op, first, offset, address):
    """Loads or stores four vectors; the first line names the address, the others repeat it."""
    return [rf"{op} \$vf{first + i}, (?P<{offset}{i}>{NUMBER})\({register(address) if i == 0 else f'(?P={address})'}\)"
            for i in range(4)]


def define_blocks():
    for part in ("xyzw", "xyz", "xz", "xy", "x", "y", "z", "w"):
        suffix = "" if part == "xyzw" else "_" + part
        for op in ("add", "sub", "mul"):
            block(f"vec_{op}{suffix}", [to_vu0("A", 1), to_vu0("B", 2), *exactly(f"v{op}.{part} $vf1, $vf1, $vf2"),
                                        from_vu0()], "DAB")
        scale = [rf"ctc2\.ni {register('B')}, \$vi21", "vnop", *exactly(f"vmuli.{part} $vf1, $vf1, $I")]
        block(f"vec_scale{suffix}", scale + [from_vu0()], "DXB")
        block(f"vec_scale_vf{suffix}", scale, "XXB")  # no helper yet: the result stays in the VU0
    normalize = [to_vu0("A"), *squared_length("vf13", "vf1"), *exactly("vrsqrt $Q, $vf0w, $vf13x", "vaddx.w $vf1, $vf1, $vf0x"),
                 "vwaitq", *exactly("vmulq.xyz $vf1, $vf1, $Q")]
    block("vec_normalize", normalize + [from_vu0()], "DA")
    block("vec_normalize_vf", normalize, "XA")  # no helper yet
    length = exactly("vmul.xyzw $vf1, $vf1, $vf1", "vmulax.w $ACC, $vf0, $vf1x", "vmadday.w $ACC, $vf0, $vf1y",
                     "vmaddz.w $vf1, $vf0, $vf1z", "vsqrt $Q, $vf1w", "vwaitq", "vaddq.x $vf1, $vf0, $Q")
    block("vec_length", [to_vu0("A"), *length, from_vu0()], "DA")
    block("vec_distance", [to_vu0("A", 1), to_vu0("B", 2), *exactly("vsub.xyzw $vf1, $vf1, $vf2"), *length, from_vu0()], "DAB")
    block("vec_dot", [to_vu0("A", 1), to_vu0("B", 2),
                      *exactly("vmul.xyz $vf1, $vf1, $vf2", "vaddy.x $vf1, $vf1, $vf1y", "vaddz.x $vf1, $vf1, $vf1z"),
                      from_vu0()], "DAB")
    block("vec_cross", [to_vu0("A", 1), to_vu0("B", 2),
                        *exactly("vopmula.xyz $ACC, $vf1, $vf2", "vopmsub.xyz $vf1, $vf2, $vf1", "vsub.w $vf1, $vf0, $vf0"),
                        from_vu0()], "DAB")
    block("vec_normalize_xz", [to_vu0("A", 13), *exactly("vmul.xz $vf14, $vf13, $vf13", "vaddz.x $vf14, $vf14, $vf14z",
                                                        "vrsqrt $Q, $vf0w, $vf14x", "vsub.yw $vf13, $vf0, $vf0", "vwaitq",
                                                        "vmulq.xz $vf13, $vf13, $Q"), from_vu0(13)], "DA")
    block("vec_distance_xz", [to_vu0("A", 13), to_vu0("B", 14),
                              *exactly("vsub.xyzw $vf13, $vf14, $vf13", "vmul.xyzw $vf13, $vf13, $vf13",
                                       "vaddz.x $vf13, $vf13, $vf13z", "vsqrt $Q, $vf13x", "vwaitq",
                                       "vaddq.x $vf13, $vf0, $Q"), from_vu0(13)], "DAB")
    for name, op in (("to_int", "vftoi0"), ("to_fixed4", "vftoi4"), ("from_int", "vitof0"), ("from_fixed4", "vitof4")):
        block(f"vec_{name}", [to_vu0("A"), *exactly(f"{op}.xyzw $vf1, $vf1"), from_vu0()], "DA")
    block("vec_lerp", [to_vu0("B", 4), to_vu0("S", 3), to_vu0("A", 1), to_vu0("C", 2),
                       *exactly("vmulax.xyzw $ACC, $vf1, $vf3x", "vmaddx.xyzw $vf1, $vf2, $vf4x"), from_vu0()], "DACB")
    for part in "xyz":
        block(f"vec_add_to_{part}", [to_vu0("A", 1), to_vu0("B", 2), *exactly(f"vaddx.{part} $vf1, $vf1, $vf2x"), from_vu0()], "DAB")
    block("vec_clamp", [to_vu0("A"), rf"ctc2\.ni {register('B')}, \$vi21", "vnop", *exactly("vminii.xyzw $vf1, $vf1, $I"),
                        rf"ctc2\.ni {register('C')}, \$vi21", "vnop", *exactly("vmaxi.xyzw $vf1, $vf1, $I"), from_vu0()], "DACB")
    block("mat_scale", four("lqc2", 1, "o", "P") + [to_vu0("A", 5), *exactly(*(f"vmul{c}.xyz $vf{i}, $vf{i}, $vf5{c}"
                                                                             for i, c in enumerate("xyz", 1)))]
          + four("sqc2", 1, "w", "W"), "wpA", True)
    block("mat_store_rotation", [line.replace("vf9", "vf0") for line in four("sqc2", 6, "w", "W")], "w", True)
    block("mat_inverse", four("lqc2", 1, "o", "P")
          + [rf"qmfc2\.ni {register(g)}, \$vf{n}" for g, n in (("A", 1), ("B", 2), ("C", 3), ("E", 0))]
          + [f"{op} {register(d)}, (?P={x}), (?P={y})" for op, d, x, y in
             (("pextlw", "F", "B", "A"), ("pextuw", "G", "B", "A"), ("pextlw", "H", "E", "C"), ("pextuw", "I", "E", "C"),
              ("pcpyld", "J", "H", "F"), ("pcpyud", "K", "F", "H"), ("pcpyld", "L", "I", "G"))]
          + [rf"qmtc2\.ni (?P={g}), \$vf{n}" for g, n in (("J", 1), ("K", 2), ("L", 3))]
          + exactly("vmula.xyzw $ACC, $vf0, $vf0", "vmsubax.xyzw $ACC, $vf1, $vf4x", "vmsubay.xyzw $ACC, $vf2, $vf4y",
                    "vmsubz.xyzw $vf4, $vf3, $vf4z") + four("sqc2", 1, "w", "W"), "wp", True)
    block("mat_apply", four("lqc2", 5, "o", "P") + [to_vu0("A"), *transform(1, 1), from_vu0()], "DpA")
    for name, matrix, other in (("mat_mul", 1, 5), ("mat_mul2", 5, 1)):
        product = [line for i in range(4) for line in transform(other + i, other + i, matrix)]
        block(name, four("lqc2", matrix, "o", "P") + four("lqc2", other, "q", "Q") + product + four("sqc2", other, "w", "W"),
              "wpq", True)
    block("mat_copy", four("lqc2", 1, "o", "P") + four("sqc2", 1, "w", "W"), "wp", True)
    turn = exactly("vmr32.xyzw $vf1, $vf1")
    block("mat_translation", [*exactly("vmr32.xyzw $vf1, $vf0"), rf"lqc2 \$vf2, (?P<o0>{NUMBER})\({register('P')}\)",
                              from_vu0(), rf"sq (?P=D), (?P<w2>{NUMBER})\({register('W')}\)", *exactly("vmove.w $vf2, $vf0"), *turn,
                              r"qmfc2\.ni (?P=D), \$vf1", rf"sq (?P=D), (?P<w1>{NUMBER})\((?P=W)\)", *turn,
                              r"qmfc2\.ni (?P=D), \$vf1", rf"sq (?P=D), (?P<w0>{NUMBER})\((?P=W)\)",
                              rf"qmfc2\.ni {register('E')}, \$vf2", rf"sq (?P=E), (?P<w3>{NUMBER})\((?P=W)\)"], "wr", True)
    block("vec_from_byte", [rf"mtsab {register('B')}, (?:0x)?0", rf"qfsrv {register('D')}, \$zero, {register('A')}",
                            r"or (?P=D), \$zero, (?P=D)"], "DAB")
    block("vec_unit_w", [from_vu0(0)], "D")
    draw = [rf"lqc2 \$vf13, 0x50\({register('P')}\)", *exactly("vrinit $R, $vf13x", *["vrnext.x $vf1, $R"] * 3)]
    state = rf"0x50\({register('P')}\)"
    block("vec_random_box", [rf"lqc2 \$vf13, {state}", *exactly("vrinit $R, $vf13x", *["vrnext.x $vf1, $R"] * 3, *["vrnext.y $vf1, $R"] * 3),
                             rf"ctc2\.ni {register('T')}, \$vi21", *exactly(*["vrnext.z $vf1, $R"] * 3, "vaddi.xyz $vf1, $vf1, $I",
                                                                          "vadd.xyz $vf1, $vf1, $vf1", "vrget.x $vf13, $R"),
                             rf"sqc2 \$vf13, 0x50\({register('Q')}\)", from_vu0()], "D")
    block("random_unit", draw + [*exactly("vsubw.x $vf1, $vf1, $vf0w"), from_vu0()], "DP")
    block("random_bits", draw + [rf"cfc2\.ni {register('D')}, \$vi20"], "DP")
    block("random_save", [*exactly("vrget.x $vf13, $R"), rf"sqc2 \$vf13, 0x50\({register('P')}\)"], "P", True)
    block("vec_equal", [f"pceqw {register('D')}, {register('A')}, {register('B')}", r"ppach (?P=D), \$zero, (?P=D)",
                        r"nor (?P=D), \$zero, (?P=D)", r"sltiu (?P=D), (?P=D), (?:0x)?1"], "DAB")
    block("vec_store_unit_w", [rf"sqc2 \$vf0, (?P<w0>{NUMBER})\({register('W')}\)"], "m", True)
    block("vf_set", [to_vu0("A")], "XA")
    block("vf_get", [from_vu0()], "DX")


define_blocks()

# --- Before m2c ---
VECTOR = re.compile(r"(v[a-z0-9]+(\.\w+)?|qm[ft]c2\S*|[sl]qc2|c[tf]c2\S*|" + "|".join(ONE_OPERAND + TWO_OPERANDS) + r"|mtsab)\b")
# An access without an offset gets a marked one, so that m2c shows its type; `finish` takes the mark away.
MARK = "0x7F00"
NO_OFFSET = re.compile(r"(\*/\s+(?:[sl][bhwdq]u?|[sl]wc1|lwu)\s+\$\w+, )0x0\((\$(?!sp)\w+)\)")
JUMPS = ("j", "jal", "jr", "jalr", "b")


class Line:
    """An instruction, or (without code) another line of the split"""
    def __init__(self, text):
        m = re.match(r"(\s*/\*.*?\*/)\s+(\S.*)$", text)
        self.comment, self.code, self.text, self.from_slot = m[1] if m else None, None, text, False
        if m:
            code = re.sub(r"\s+", " ", m[2])
            # Instructions that the splitter does not know are a .word with the instruction in a comment.
            known = not (code.startswith(".word") and " # " in code)
            self.code = re.sub(r"\s+", " ", code.split(" # ")[0 if known else 1].strip())


def leave_delay_slots(lines):
    """Moves vector instructions out of delay slots, where the assembler put them."""
    places = [i for i, line in enumerate(lines) if line.code]
    for a, b in zip(places, places[1:]):
        jump, slot = lines[a], lines[b]
        op = jump.code.split()[0]
        branch = op[0] == "b" and not op.endswith("l") and op != "break"
        # A jump that has already changed places with its slot stays: the next instruction belongs to the code after it.
        if b == a + 1 and not jump.from_slot and VECTOR.match(slot.code) and (op in JUMPS or branch):
            written = (re.findall(r"\$\w+", slot.code) + ["-"])[0]
            if op in JUMPS and written != "$ra" or written not in jump.code:
                lines[a], lines[b] = slot, jump
                jump.from_slot = True


def match_block(lines, start, patterns):
    """The registers and offsets of the block at `start`, or None"""
    if start + len(patterns) > len(lines):
        return None
    found = {}
    for i, pattern in enumerate(patterns):
        line = lines[start + i]
        if not line.code or line.from_slot and i < len(patterns) - 1:
            return None
        for group, value in found.items():
            pattern = pattern.replace(f"(?P={group})", re.escape(value))
        m = re.fullmatch(pattern, line.code)
        if not m:
            return None
        found.update(m.groupdict())
    return found


def match_loose(lines, start, patterns, operands):
    """As match_block, for a block with other instructions between its own: (registers, the others), or None. The others have to
    be independent of the block. A `mfc1` that uses a register of the block again is left out, and the block names the float."""
    needed = {{"p": "P", "r": "P", "q": "Q", "w": "W", "m": "W"}.get(operand, operand) for operand in operands}
    found, others, floats, i, j = {}, [], {}, start, 0
    while j < len(patterns):
        if i >= len(lines) or not lines[i].code or lines[i].from_slot or i > start + len(patterns) + 12:
            return None
        code, pattern = lines[i].code, patterns[j]
        named = re.sub(r"\$\w+", lambda m: floats.get(m[0], m[0]), code)
        for group, value in found.items():
            pattern = pattern.replace(f"(?P={group})", re.escape(value))
        m = re.fullmatch(pattern, named)
        if m:
            found.update(m.groupdict())
            j += 1
        elif j == 0 or VECTOR.match(code) or code.split()[0][0] in "bj" or re.match(r"(s[bhwdq]|swc1|l[bhwdq]u?|lwc1) ", code) and any(
                "qc2" in p for p in patterns):
            return None
        else:
            registers = re.findall(r"\$\w+", code)
            store = re.match(r"s[bhwdq] |swc1 ", code)
            if registers and not store and registers[0] in {found.get(group) for group in needed}:
                if not code.startswith("mfc1 "):
                    return None
                floats[registers[0]] = registers[1]
            else:
                if registers and not store:
                    floats.pop(registers[0], None)
                    if registers[0] in floats.values():
                        return None
                others.append(lines[i])
        i += 1
    return found, others, i - start


def end_blocks_before_jumps(lines):
    """Two blocks that end alike were joined by the compiler: `b` jumps into the second. Copies the end to the first again."""
    codes = [line.code for line in lines]
    for i, line in enumerate(lines):
        m = re.fullmatch(r"b (\.\w+)", line.code or "")
        before = next((x for x in reversed(codes[:i]) if x), "")
        if not m or not re.match(r"v[a-z]|qmtc2|ctc2", before):
            continue
        at = next((k for k, other in enumerate(lines) if not other.code and re.match(rf"\s*(?:glabel |jlabel )?{re.escape(m[1])}\b:?", other.text)), None)
        if at is None:
            continue
        copied = []
        for k in range(at + 1, min(at + 12, len(lines))):
            code = lines[k].code
            if not code or code.split()[0][0] in "bj":
                break
            copied.append(with_code(line, code))
            if code.startswith("qmfc2"):
                line.code = f"b {m[1]}_{i}"
                places = [(k + 1, [Line(f"  {m[1]}_{i}:")]), (i, copied)]
                for place, added in sorted(places, key=lambda x: -x[0]):
                    lines[place:place] = added
                return lines
    return None


def with_code(line, code):
    copy = Line(line.text)
    copy.code = code
    return copy


def drop_unused_labels(lines):
    """A label inside of a block hides it. Labels that no instruction names any more go."""
    used = {word for line in lines if line.code for word in re.findall(r"\.\w+", line.code)}
    return [line for line in lines if line.code or not re.match(r"\s*\.align\b", line.text)
            and (not (m := re.match(r"\s*(\.L\w+):\s*$", line.text)) or m[1] in used)]


def signed_hex(value):
    return hex(value) if value >= 0 else "-" + hex(-value)


def offset_of(text):
    value = int(text, 16)
    return 0 if value == int(MARK, 16) else value


def block_operands(operands, found, vu0, spare):
    """(instructions that calculate addresses, operands of the made-up instruction), or None if the vectors are not in a row"""
    before, result = [], []

    def address(base, offset, temporary):
        if offset:
            before.append(f"addiu {temporary}, {base}, {signed_hex(offset)}")
        result.append(temporary if offset else base)
    for operand in operands:
        if operand == "X":
            result.append(vu0)
        elif operand == "m":
            address(found["W"], offset_of(found["w0"]), spare[2])
        elif operand == "r":
            address(found["P"], offset_of(found["o0"]), spare[0])
        elif operand in "pqw":
            group, letter, temporary = {"p": ("P", "o", spare[0]), "q": ("Q", "q", spare[1]), "w": ("W", "w", spare[2])}[operand]
            offsets = [offset_of(found[f"{letter}{i}"]) for i in range(4)]
            if [o - offsets[0] for o in offsets] != [0, 16, 32, 48]:
                return None
            address(found[group], offsets[0], temporary)
        else:
            result.append(found[operand])
    return before, result


def name_masks(lines):
    """`and` with 0xFFFFFFFF is the only operation of the game on half a vector: it clears y."""
    masks = set()
    codes = [line.code or "" for line in lines]
    for i, code in enumerate(codes):
        m = re.fullmatch(r"dsrl32 (\$\w+), (\$\w+), (?:0x)?0", code)
        if m and any(re.fullmatch(rf"lui {re.escape(m[2])}, \(0xFFFF0000 >> 16\)", c) for c in codes[max(0, i - 12):i]):
            masks.add(m[1])
        m = re.fullmatch(r"and (\$\w+), (\$\w+), (\$\w+)", code)
        if m and m[3] in masks:
            lines[i].code = f"vec_drop_y {m[1]}, {m[2]}"


def find_block(lines, i, blocks, loose, vu0, spare):
    """(the instructions for the block at `i`, how many it replaces), or None"""
    for helper, patterns, operands, _ in blocks:
        if loose:
            match = match_loose(lines, i, patterns, operands) if len(patterns) > 3 else None
            found, others, length = match or (None, None, None)
        else:
            found, others, length = match_block(lines, i, patterns), [], len(patterns)
        result = block_operands(operands, found, vu0, spare) if found is not None else None
        if result:
            before, registers = result
            name = "move" if helper in ("vf_set", "vf_get") else helper
            return [other.code for other in others] + before + [f"{name} {', '.join(registers)}".strip()], length
    return None


def replace_blocks(body):
    lines = [Line(text) for text in body.split("\n")]
    if not any(line.code and VECTOR.match(line.code) for line in lines):
        return None
    leave_delay_slots(lines)
    name_masks(lines)
    joined = False
    while (longer := end_blocks_before_jumps(lines)) is not None:
        lines, joined = longer, True
    if joined:
        lines = drop_unused_labels(lines)
    free = [r for r in ("$t9", "$t8", "$k1", "$k0") if r not in body]
    vu0, spare = (free or ["$k1"])[0], (free[1:] + ["$k0", "$k1", "$k0"])[:3]
    uses_vectors = re.search(r"(ppac|pcpy|pext|v(add|mul|sub)|qmtc2)", body)
    out, i = [], 0
    while i < len(lines):
        line = lines[i]
        if not line.code:
            out.append(line.text)
            i += 1
            continue
        if VECTOR.match(line.code):
            # First the complete blocks, then those with other instructions in between, last the single steps.
            whole = [b for b in BLOCKS if not (b[0].startswith("vf_") or "_vf" in b[0])]
            for blocks, loose in ((whole, False), (whole, True), ([b for b in BLOCKS if b not in whole], False)):
                if step := find_block(lines, i, blocks, loose, vu0, spare):
                    break
            if step:
                added, length = step
                out += [f"{line.comment}  {code}" for code in added]
                i += length
                continue
        code = line.code
        m = re.fullmatch(r"(\w+) (\$\w+), (\$\w+), (\$\w+)", code)
        if m and m[1] in TWO_OPERANDS and m[1] != "por" and "$zero" in (m[3], m[4]):
            code = (f"{m[1]}_00 {m[2]}" if m[3] == m[4] else f"{m[1]}_0b {m[2]}, {m[4]}" if m[3] == "$zero"
                    else f"{m[1]}_a0 {m[2]}, {m[3]}")
        m = re.fullmatch(r"por (\$\w+), \$zero, \$zero", code)
        if m and uses_vectors:
            code = f"vec_zero {m[1]}"
        following = lines[i + 1].code if i + 1 < len(lines) else None
        if code == "nop" and following and following.startswith("ppacw "):
            code = "ppacwn " + following[6:]
            i += 1
        out.append(f"{line.comment}  {code}")
        i += 1
        if line.from_slot:
            out.append(f"{line.comment}  nop")
    drop_widening(out)
    join_random(out)
    return "\n".join(out)


def instruction(line):
    return line.split("*/", 1)[1].strip() if "*/" in line else ""


def put(lines, i, code):
    lines[i] = lines[i].split("*/")[0] + "*/  " + code


def drop_widening(lines):
    """The result of vec_equal is widened to 64 bits afterwards. That is not in the source."""
    for i, line in enumerate(lines):
        m = re.match(r"vec_equal (\$\w+), ", instruction(line))
        for j in range(i + 1, min(i + 8, len(lines)) if m else 0):
            up = re.fullmatch(rf"dsll32 (\$\w+), {re.escape(m[1])}, (?:0x)?0", instruction(lines[j]))
            if not up:
                continue
            for k in range(j + 1, min(j + 8, len(lines))):
                down = re.fullmatch(rf"dsra32 (\$\w+), {re.escape(up[1])}, (?:0x)?0", instruction(lines[k]))
                if down:
                    put(lines, k, "nop" if down[1] == up[1] else f"move {down[1]}, {up[1]}")
                    put(lines, j, "nop" if up[1] == m[1] else f"move {up[1]}, {m[1]}")
                    break
            break


def join_random(lines):
    """A random number is drawn and scaled, and the state is saved, with other instructions in between."""
    for i, line in enumerate(lines):
        m = re.match(r"random_(unit|bits) (\$\w+), ", instruction(line))
        if not m:
            continue
        drawn, shift, multiply, high, save = re.escape(m[2]), None, None, None, None
        for j in range(i + 1, min(i + 30, len(lines))):
            code = instruction(lines[j])
            if save is None and code.startswith("random_save"):
                save = j
            if shift is None and re.fullmatch(f"sll {drawn}, {drawn}, (9|0x9)", code):
                shift = j
            if multiply is None and re.fullmatch(rf"multu {drawn}, \$\w+", code):
                multiply = j
            if multiply and high is None and code.startswith("mfhi "):
                high = j
        if save is None:
            continue
        if m[1] == "unit":
            put(lines, i, f"random_unit {m[2]}")
            put(lines, save, "nop")
        elif shift and multiply and high:
            limit = instruction(lines[multiply]).split(", ")[1]
            put(lines, high, f"random_below {instruction(lines[high]).split()[1]}, {limit}")
            for j in (i, shift, multiply, save):
                put(lines, j, "nop")


def join_halves(body):
    lines = body.split("\n")
    for i, line in enumerate(lines):
        m = re.search(r"\b(ld|sd)l(\s+)(\$\w+), (-?0x[0-9A-Fa-f]+)\((\$\w+)\)", line or "")
        for j in range(i + 1, min(i + 7, len(lines)) if m else 0):
            q = re.search(rf"\b{m[1]}r\s+{re.escape(m[3])}, (-?0x[0-9A-Fa-f]+)\({re.escape(m[5])}\)", lines[j])
            if q and int(q[1], 16) == int(m[4], 16) - 7:
                lines[j] = lines[j][:q.start()] + f"{m[1]}{m[2]}{m[3]}, {q[1]}({m[5]})" + lines[j][q.end():]
                lines[i] = None
                break
    return "\n".join(line for line in lines if line is not None)


# --- Steps on the matrix stack and other blocks that keep the VU0 registers they use (include/matrix_stack.h) ---
TOP = "(0x70003090"
SAVED = {
    "matrix_translate": (8, "vmr32.xyzw $vf3, $vf0|qmtc2.ni A, $vf4|vmr32.xyzw $vf2, $vf3|vmove.w $vf4, $vf0|"
                            "vmr32.xyzw $vf1, $vf2", 4),
    "matrix_scale": (8, "ctc2.ni A, $vi21|vsub.xyzw $vf1, $vf0, $vf0|vsub.xyzw $vf2, $vf0, $vf0|vsub.xyzw $vf3, $vf0, $vf0|"
                        "vaddi.x $vf1, $vf1, $I|vaddi.y $vf2, $vf2, $I|vaddi.z $vf3, $vf3, $I", 0),
    "matrix_scale_vec": (8, "qmtc2.ni A, $vf4|vsub.xyzw $vf1, $vf0, $vf0|vsub.xyzw $vf2, $vf0, $vf0|"
                            "vsub.xyzw $vf3, $vf0, $vf0|vmulw.x $vf1, $vf4, $vf0w|vmulw.y $vf2, $vf4, $vf0w|"
                            "vmulw.z $vf3, $vf4, $vf0w", 0),
    "matrix_multiply": (8, "|".join(f"lqc2 $vf{i + 1}, {hex(16 * i) if i else '0x0'}(A)" for i in range(4)), 4),
    "quat_mul": (4, "qmtc2.ni A, $vf1|qmtc2.ni B, $vf2|vopmula.xyz $ACC, $vf1, $vf2|vopmsub.xyz $vf3, $vf2, $vf1|"
                    "vmul.xyzw $vf4, $vf1, $vf2|vmulaw.xyz $ACC, $vf1, $vf2w|vmaddaw.xyz $ACC, $vf2, $vf1w|"
                    "vmaddw.xyz $vf1, $vf3, $vf0w|vsubaz.w $ACC, $vf4, $vf4z|vmsubay.w $ACC, $vf0, $vf4y|"
                    "vmsubx.w $vf1, $vf0, $vf4x|qmfc2.ni D, $vf1", None),
    "quat_normalize": (2, "qmtc2.ni A, $vf1|vmul.xyzw $vf2, $vf1, $vf1|vmulax.w $ACC, $vf0, $vf2x|vmadday.w $ACC, $vf0, $vf2y|"
                          "vmaddaz.w $ACC, $vf0, $vf2z|vmaddw.w $vf2, $vf0, $vf2w|vrsqrt $Q, $vf0w, $vf2w|vwaitq|"
                          "vmulq.xyzw $vf1, $vf1, $Q|qmfc2.ni D, $vf1", None),
    "set_colors": (1, "qmtc2.ni A, $vf1|vftoi0.xyzw $vf1, $vf1|qmfc2.ni D, $vf1|ppach D, $zero, D|ppacb D, $zero, D|"
                      "por E, $zero, D|dsll32 F, E, 0|dsra32 F, F, 0|sw F, 0x6C(P)|sw F, 0x60(P)|sw F, 0x64(P)|sw F, 0x68(P)",
                   None),
}


ROTATIONS = {"func_001C90C8": "matrix_rotate_x", "func_001C9140": "matrix_rotate_y", "func_001C91B0": "matrix_rotate_z"}
SCRATCH = "0x70003000"


def multiply_steps(count, last):
    """Loads the top matrix, multiplies, stores, and takes the registers back"""
    steps = [f"lqc2 $vf{5 + i}, {hex(16 * i)}(P)" for i in range(4)]
    for i in (1, 2, 3, last):
        row = 4 if i == last else i
        steps += [f"vmulax.xyzw $ACC, $vf5, $vf{i}x", f"vmadday.xyzw $ACC, $vf6, $vf{i}y",
                  f"vmaddaz.xyzw $ACC, $vf7, $vf{i}z", f"vmaddw.xyzw $vf{row}, $vf8, $vf{i}w"]
    steps += [f"sqc2 $vf{i + 1}, {hex(16 * i)}(Q)" for i in range(4)]
    return steps + [f"vlqi.xyzw $vf{i}, ($vi14++)" for i in range(count, 0, -1)]


def without_shared_base(body):
    """Functions with several steps keep 0x70003000 in a register; writes the full addresses again, as the other functions have"""
    lines = body.split("\n")
    codes = [re.sub(r"\s+", " ", instruction(line)) if "*/" in line else "" for line in lines]
    bases, indexed, out = set(), {}, []
    for line, code in zip(lines, codes):
        start = line.split("*/")[0] + "*/  "
        added = None
        for base in bases:
            name = re.escape(base)
            if m := re.fullmatch(rf"lw (\$\w+), 0x80\({name}\)", code):
                added = [f"lui {m[1]}, (0x70003080 >> 16)", f"lw {m[1]}, (0x70003080 & 0xFFFF)({m[1]})"]
            elif m := re.fullmatch(rf"sw (\$\w+), 0x80\({name}\)", code):
                added = ["lui $at, (0x70003080 >> 16)", f"sw {m[1]}, (0x70003080 & 0xFFFF)($at)"]
            elif m := re.fullmatch(rf"addu (\$\w+), (?:\1, {name}|{name}, \1)", code):
                added = ["lui $at, (0x70003090 >> 16)", "ori $at, $at, (0x70003090 & 0xFFFF)", f"addu {m[1]}, $at, {m[1]}"]
                indexed[m[1]] = 0x90
        if m := re.fullmatch(rf"ori (\$\w+), \1, \({SCRATCH} & 0xFFFF\)", code):
            bases.add(m[1])
        elif m := re.match(r"(?!s[bhwdq] |sqc2|swc1|b)\S+ (\$\w+)(,|$)", code):
            bases.discard(m[1])
        if added:
            out += [start + text for text in added]
            continue
        m = re.fullmatch(r"(\S+ \$\w+, )(0x[0-9A-F]+)\((\$\w+)\)", code)
        if m and indexed.get(m[3]) and int(m[2], 16) >= 0x90:
            line = f"{start}{m[1]}0x{int(m[2], 16) - 0x90:X}({m[3]})"
        written = re.match(r"(?!s[bhwdq] |sqc2|swc1|b)\S+ (\$\w+)(,|$)", code)
        if written:
            indexed.pop(written[1], None)
        out.append(line)
    return "\n".join(out)


# The first four are regular expressions: the comparison of a component with 0.9 chooses the axis that the matrix starts from.
ALIGN = [r"~low_word \$\w+, \$\w+|sll \$\w+, \$\w+, 0(x0)?", r"~abs\.s \$f\d+, \$f\d+", r"~c\.lt\.s \$f\d+, \$f\d+", r"~bc1f \.\w+",
         "vsub.xzw $vf1, $vf0, $vf0", "vsub.w $vf3, $vf0, $vf0", r"~b \.\w+", "vaddw.y $vf1, $vf0, $vf0w",
         "vsub.yzw $vf1, $vf0, $vf0", "vsub.w $vf3, $vf0, $vf0", "vaddw.x $vf1, $vf0, $vf0w",
         "vopmula.xyz $ACC, $vf1, $vf3", "vopmsub.xyz $vf1, $vf3, $vf1", "vsub.w $vf1, $vf0, $vf0", "vmul.xyz $vf13, $vf1, $vf1",
         "vaddy.x $vf13, $vf13, $vf13y", "vaddz.x $vf13, $vf13, $vf13z", "vrsqrt $Q, $vf0w, $vf13x", "vaddx.w $vf1, $vf1, $vf0x",
         "vwaitq", "vmulq.xyz $vf1, $vf1, $Q", "vopmula.xyz $ACC, $vf3, $vf1", "vopmsub.xyz $vf2, $vf1, $vf3",
         "vsub.w $vf2, $vf0, $vf0"]


def join_align(lines, codes, start, replace):
    steps = [f"vsqd.xyzw $vf{i + 1}, (--$vi14)" for i in range(8)] + ["qmtc2.ni A, $vf3"] + ALIGN + multiply_steps(8, 0)
    result = follow(codes, start, steps)
    if result:
        places, found = result
        for group, step in (("P", "lqc2 $vf5, "), ("Q", "sqc2 $vf1, ")):
            end = next(p for p in places if codes[p].startswith(step))
            places = places + (top_address(codes, end, found[group]) or [])
        replace(places, f"matrix_align {found['A']}", next(p for p in places if codes[p].startswith("qmtc2")))


def join_direction(lines, codes, start, replace):
    """A random vector of length 1, in three dimensions or with y = 0"""
    for name, axes, sums in (("vec_random", "xyz", "yz"), ("vec_random_xz", "xz", "z")):
        temp = "$vf13" if len(axes) == 3 else "$vf2"
        steps = ["lqc2 $vf13, 0x50(P)", "vrinit $R, $vf13x"] + [f"vrnext.{a} $vf1, $R" for a in axes for _ in range(3)]
        steps += [f"vaddi.{axes} $vf1, $vf1, $I", f"vmul.{axes} {temp}, $vf1, $vf1"]
        steps += [f"vadd{a}.x {temp}, {temp}, {temp}{a}" for a in sums]
        steps += [f"vrsqrt $Q, $vf0w, {temp}x", "vsub.w $vf1, $vf0, $vf0" if len(axes) == 3 else "vsub.yw $vf1, $vf0, $vf0",
                  "vwaitq", f"vmulq.{axes} $vf1, $vf1, $Q"]
        result = follow(codes, start, steps)
        after = result and follow(codes, result[0][-1] + 1, ["vrget.x $vf13, $R", "sqc2 $vf13, 0x50(Q)"])
        if not after:
            continue
        places = result[0] + after[0]
        got = [j for j in range(places[-3], places[-1] + 12) if j < len(codes) and codes[j]
               and re.fullmatch(r"qmfc2\.ni \$\w+, \$vf1", codes[j])]
        scale = [j for j in range(start, places[-1]) if codes[j] and re.fullmatch(r"ctc2\.ni \$\w+, \$vi21", codes[j])]
        if got and scale:
            replace(places + scale + got[:1], f"{name} {codes[got[0]].split()[1].rstrip(',')}", got[0])
            return


def saved_steps(name):
    count, body, last = SAVED[name]
    steps = [f"vsqd.xyzw $vf{i + 1}, (--$vi14)" for i in range(count)] + body.split("|")
    if last is not None:
        return steps + multiply_steps(count, last)
    return steps + [f"vlqi.xyzw $vf{i}, ($vi14++)" for i in range(count, 0, -1)]


def as_pattern(step):
    escaped = re.escape(step)
    return re.sub(r"(?<![\w$])([ABDEFPQ])(?!\w)", lambda m: f"(?P<{m[1]}>{REGISTER})", escaped)


def follow(codes, start, steps, reach=14):
    """The lines of the steps, which can have other instructions in between: ({line: step}, registers), or None"""
    places, found, i = [], {}, start
    for step in steps:
        for j in range(i, min(i + reach, len(codes))):
            pattern = step[1:] if step.startswith("~") else as_pattern(step)
            for group in "ABDEFPQ":
                name = f"(?P<{group}>{REGISTER})"
                if group in found:
                    pattern = pattern.replace(name, re.escape(found[group]))
                elif name in pattern:  # the first one names the register, the others repeat it
                    first = pattern.index(name) + len(name)
                    pattern = pattern[:first] + pattern[first:].replace(name, f"(?P={group})")
            m = codes[j] and re.fullmatch(pattern, codes[j])
            if m:
                found.update(m.groupdict())
                places.append(j)
                i = j + 1
                break
        else:
            return None
    return places, found


def top_address(codes, end, register):
    """The lines that calculate the address of the top matrix into the register, backwards from `end`; whether they read the
    depth from memory; None if there is no such calculation"""
    reg, lines, i = re.escape(register), [], end
    steps = [rf"addu {reg}, \$at, {reg}", r"ori \$at, \$at, \(0x70003090 & 0xFFFF\)", r"lui \$at, \(0x70003090 >> 16\)",
             rf"sll {reg}, (\$\w+), (?:0x)?6"]
    source = None
    for step in steps:
        for j in range(i, max(i - 16, -1), -1):
            m = codes[j] and re.fullmatch(step, codes[j])
            if m:
                lines.append(j)
                i, source = j - 1, m[1] if m.groups() else source
                break
        else:
            return None
    if source == register:
        for step in (rf"lw {reg}, \(0x70003080 & 0xFFFF\)\({reg}\)", rf"lui {reg}, \(0x70003080 >> 16\)"):
            for j in range(i, max(i - 16, -1), -1):
                if codes[j] and re.fullmatch(step, codes[j]):
                    lines.append(j)
                    i = j - 1
                    break
            else:
                return None
    return lines


def join_call(lines, codes, start, replace):
    """A step that calls one of the functions which leave their result in VU0 registers"""
    call = next((j for j in range(start, min(start + 40, len(codes))) if codes[j] and codes[j].startswith("jal ")), None)
    if call is None:
        return
    target, delay = codes[call].split()[1], [codes[call + 1]] if codes[call + 1] else [codes[call + 2]]
    count = 12 if target in ROTATIONS else 2
    saves = [j for j in range(start, call + 3) if codes[j] and codes[j].startswith("vsqd.xyzw $vf")]
    if [codes[j] for j in saves] != [f"vsqd.xyzw $vf{i + 1}, (--$vi14)" for i in range(count)]:
        return
    if target in ROTATIONS:
        result = follow(codes, call + 1, multiply_steps(12, 4))
        if result:
            places, found = result
            for group, step in (("P", "lqc2 $vf5, "), ("Q", "sqc2 $vf1, ")):
                end = next(p for p in places if codes[p].startswith(step))
                places = places + (top_address(codes, end, found[group]) or [])
            replace(saves + [call] + places, f"{ROTATIONS[target]} $f12", result[0][0])
    elif target == "func_001C9060":
        result = follow(codes, call + 1, ["qmtc2.ni A, $vf2", "vmuly.xyz $vf1, $vf2, $vf1y", "qmfc2.ni D, $vf1",
                                          "vlqi.xyzw $vf2, ($vi14++)", "vlqi.xyzw $vf1, ($vi14++)"])
        if result:
            places, found = result
            replace(saves + [call] + places, f"quat_axis_angle {found['D']}, {found['A']}, $f12", places[2])


def join_matrix_steps(body):
    """Writes each step on the matrix stack, and each other block that keeps its registers, as one made-up instruction."""
    if "0x70003080" not in body and "$vi14" not in body and "vrnext.z" not in body:
        return body
    lines = without_shared_base(body).split("\n")
    before_steps = list(lines)

    known = {}

    def codes_now():
        for line in set(lines) - known.keys():
            known[line] = re.sub(r"\s+", " ", instruction(line)) if "*/" in line else None
        return [known[line] for line in lines]

    def replace(places, code, at):
        for place in places:
            put(lines, place, "nop")
        put(lines, at, code)
    for i in range(len(lines)):
        if not re.search(r"\b(vsqd\.xyzw|ld|lqc2|qmfc2\.ni)\s", lines[i]):
            continue  # no step starts here
        codes = codes_now()
        if codes[i] and codes[i].startswith("vsqd.xyzw $vf1,"):
            join_call(lines, codes, i, replace)
            codes = codes_now()
        if codes[i] and codes[i].startswith("vsqd.xyzw $vf1,"):
            join_align(lines, codes, i, replace)
            codes = codes_now()
        if codes[i] and codes[i].startswith("lqc2 $vf13, 0x50("):
            join_direction(lines, codes, i, replace)
            codes = codes_now()
        if codes[i] and codes[i].startswith("vsqd.xyzw $vf1,"):
            for name in SAVED:
                steps, offset = saved_steps(name), 0
                if name == "matrix_multiply":  # the matrix can lie inside a structure
                    first = next((c for c in codes[i:i + 24] if c and c.startswith("lqc2 $vf1, ")), None)
                    m = first and re.fullmatch(r"lqc2 \$vf1, 0x([0-9A-F]+)\(\$\w+\)", first)
                    if m:
                        offset = int(m[1], 16)
                        steps[8:12] = [f"lqc2 $vf{k + 1}, 0x{offset + 16 * k:X}(A)" for k in range(4)]
                result = follow(codes, i, steps)
                if not result:
                    continue
                places, found = result
                if "Q" in found:
                    for group, step in (("P", "lqc2 $vf5, "), ("Q", "sqc2 $vf1, ")):
                        end = next(p for p in places if codes[p].startswith(step))
                        places = places + (top_address(codes, end, found[group]) or [])
                at = next(p for p in sorted(places) if "D" in found and codes[p].startswith("qmfc2")
                          or "D" not in found and found["A"] in codes[p] and not codes[p].startswith("vsqd"))
                operands = [found[g] for g in "DAB" if g in found]
                if name == "set_colors":  # a statement, at the place of the first store
                    operands, at = [found["P"], found["A"]], next(p for p in places if codes[p].startswith("sw "))
                if offset:
                    operands = ["$k1"]
                replace(places, f"{name} {', '.join(operands)}", at)
                if offset:
                    put(lines, max(p for p in places if p < at), f"addiu $k1, {found['A']}, 0x{offset:X}")
                break
        codes = codes_now()
        if codes[i] and re.fullmatch(r"ld \$\w+, 0x0\(\$\w+\)", codes[i]):
            steps, base = [], re.fullmatch(r"ld \$\w+, 0x0\((\$\w+)\)", codes[i])[1]
            places = [j for j in range(i, min(i + 30, len(lines)))
                      if codes[j] and re.fullmatch(r"[ls]d \$\w+, 0x[0-3]?[08]\(\$\w+\)", codes[j])][:16]
            if len(places) == 16 and "0x38(" in codes[places[15]] and any(c and "0x700030D0 & 0xFFFF" in c
                                                                          for c in codes[max(0, i - 8):i]):
                before = [j for j in range(max(0, i - 16), i) if codes[j] and (
                    "0x7000308" in codes[j] or "0x7000309" in codes[j] or "0x700030D0" in codes[j]
                    or re.fullmatch(r"sll \$\w+, \$\w+, (0x)?6", codes[j]) or re.fullmatch(r"addu (\$\w+), (\$at|\1), \$\w+", codes[j]))]
                after = []
                for j in range(places[15] + 1, min(places[15] + 14, len(lines))):
                    if codes[j] and re.fullmatch(r"lui (\$at|\$\w+), \(0x70003080 >> 16\)|lw \$\w+, \(0x70003080 .*|addiu (\$\w+), \2, 0x1", codes[j]):
                        after.append(j)
                    elif codes[j] and re.match(r"sw \$\w+, \(0x70003080 ", codes[j]):
                        after.append(j)
                        break
                counted = [codes[j].split()[1].rstrip(",") for j in after if codes[j].startswith("addiu")]
                if counted and codes[after[-1]].startswith("sw "):
                    replace(before + places + after, "matrix_push", places[0])
                    # The new depth stays in a register and the identity uses it.
                    put(lines, after[-1], f"matrix_depth {counted[0]}")
        codes = codes_now()
        if codes[i] and codes[i].startswith("qmfc2.ni") and codes[i].endswith("$vf0"):
            result = follow(codes, i, ["qmfc2.ni D, $vf0", "prot3w D, D", "pcpyud D, $zero, D", "sq D, 0x30(P)", "pcpyud D, D, $zero",
                                       "sq D, 0x10(P)", "prot3w D, D", "sq D, 0x0(P)", "prot3w D, D", "sq D, 0x20(P)"], 4)
            address = result and top_address(codes, i, result[1]["P"])
            if address:
                replace(result[0] + address, "matrix_identity", i)
    codes = codes_now()
    for i, code in enumerate(codes):
        m = code and re.fullmatch(r"addu (\$\w+), \$at, \1", code)
        address = m and top_address(codes, i, m[1])
        if address and len(address) == 6:
            replace(address, f"matrix_top {m[1]}", i)
            codes = codes_now()
    return "\n".join(line for line in lines if not ("*/" in line and instruction(line) == "nop"
                                                    and line not in before_steps))


def prepare(body):
    """The assembly of a function as m2c can read it"""
    body = NO_OFFSET.sub(lambda m: f"{m[1]}{MARK}({m[2]})", join_halves(join_matrix_steps(body)))
    replaced = replace_blocks(body)
    if replaced is not None:  # only here can the bits of a float in a vector be meant
        body = re.sub(r"(\*/\s+)mfc1\b", r"\1float_bits", replaced)
    body = re.sub(r"(\*/\s+)sll(\s+\$\w+, \$\w+), (?:0x)?0(?=\s*$)", r"\1low_word\2", body, flags=re.M)
    body = re.sub(r"(\*/\s+)(min|max)\.s\b", r"\1float_\2", body)
    return re.sub(r"\$(t[0-7])\b", lambda m: "$" + M2C_NAMES[m[1]], body)


def know_moved_stack_pointers():
    """m2c takes what is stored at the start of the stack for arguments, unless an addiu calculates an address there. GCC writes
    `move $a0, $sp` for the first local variable, which m2c does not look at."""
    from m2c import translate
    original = translate.get_stack_info

    def get_stack_info(function, persistent_state, global_info, flow_graph):
        info = original(function, persistent_state, global_info, flow_graph)
        for node in flow_graph.nodes:
            for inst in node.block.instructions:
                if inst.mnemonic == "move" and info.is_stack_reg(inst.args[1]) and not info.is_stack_reg(inst.args[0]):
                    info.subroutine_arg_top = 0
        return info
    if original.__name__ == "get_stack_info" and original.__module__ == "m2c.translate":
        translate.get_stack_info = get_stack_info


def install():
    """Teaches m2c (which has to be importable) the made-up instructions."""
    know_moved_stack_pointers()
    from m2c.arch_mips import MipsArch
    from m2c.evaluate import as_type, fn_op, void_fn_op
    from m2c.types import Type
    known = MipsArch.instrs_destination_first

    def add(name, count, kind=Type.reg128):
        known[name] = lambda a: fn_op(name, [a.reg(i + 1) for i in range(count)], kind())

    def add_statement(name, count):
        MipsArch.instrs_no_dest[name] = lambda a: void_fn_op(name, [a.reg(i) for i in range(count)])

    def integer64():
        return Type.reg64(likely_float=False)

    def integer32():
        return Type.reg32(likely_float=False)
    for op in TWO_OPERANDS:
        kind = integer64 if op == "ppach" else Type.reg128
        add(op, 2, kind)
        for suffix, count in (("_0b", 1), ("_a0", 1), ("_00", 0)):
            add(op + suffix, count, kind)
    add("ppacwn", 2)
    for op in ONE_OPERAND:
        add(op, 1)
    for helper, _, operands, only_memory in BLOCKS:
        if only_memory:
            add_statement(helper, len(operands))
        else:
            add(helper, len(operands) - 1)
    for name in ("matrix_translate", "matrix_scale", "matrix_scale_vec", "matrix_multiply"):
        add_statement(name, 1)
    add_statement("set_colors", 2)
    for name in [*ROTATIONS.values(), "matrix_align"]:
        add_statement(name, 1)
    add("vec_random", 0)
    add("vec_drop_y", 1)
    add("vec_random_xz", 0)
    add("quat_axis_angle", 2)
    for name in ("matrix_push", "matrix_identity"):
        add_statement(name, 0)
    for name, count, kind in (("matrix_depth", 0, Type.s32), ("matrix_top", 0, Type.ptr), ("quat_mul", 2, Type.reg128),
                              ("quat_normalize", 1, Type.reg128)):
        add(name, count, kind)
    for name, count, kind in (("random_unit", 0, Type.f32), ("random_below", 1, Type.s32), ("random_bits", 1, Type.u32),
                              ("vec_zero", 0, Type.reg128), ("vec_equal", 2, Type.s32), ("low_word", 1, integer32),
                              ("float_min", 2, Type.f32), ("float_max", 2, Type.f32)):
        add(name, count, kind)
    known["float_bits"] = lambda a: fn_op("float_bits", [as_type(a.reg(1), Type.f32(), silent=True)], integer32())


# --- After m2c ---
HELPERS = sorted({b[0] for b in BLOCKS} | set(ONE_OPERAND + TWO_OPERANDS + ["ppacwn"])
                 | {op + suffix for op in TWO_OPERANDS for suffix in ("_0b", "_a0")}, key=len, reverse=True)
CALL = re.compile(rf"\b(?:{'|'.join(HELPERS)})\(")
CAST = re.compile(r"(?:\(\w+\) )?(?:M2C_BITWISE\([us]32, |float_bits\()(.*)\)$")
GIVES_VECTOR = "vec_|mat_apply|ppac|pext|pcpy|prot|pex|pm[ai]|pand|por|pxor|pnor|padd|psub|pceq|pcgt|pinteh|qfsrv"
IN_FIELD = r"M2C_FIELD\((?:[^(),]|\([^()]*\))+, "
GIVES_FLOAT = r"-?\d+\.\d+f|\(f32\)|temp_f\d+|low_float\("


def closing(text, opening):
    """Place of the bracket that closes the one at `opening`"""
    depth = 0
    for i in range(opening, min(len(text), opening + 4000)):
        depth += (text[i] == "(") - (text[i] == ")")
        if depth == 0:
            return i
    return -1


def drop_casts(text):
    """The operand of a helper is the register itself, so a float needs no cast to its bits there."""
    for m in reversed(list(CALL.finditer(text))):
        at = start = m.end()
        depth, parts = 1, []
        while depth and at < len(text):
            depth += (text[at] in "([") - (text[at] in ")]")
            if depth == 0 or text[at] == "," and depth == 1:
                parts.append((start, at))
                start = at + 1
            at += 1
        for a, b in reversed(parts):
            cast = CAST.match(text[a:b].strip())
            if cast:
                text = text[:a] + (" " if text[a] == " " else "") + cast[1] + text[b:]
    return text


def name_zero_tests(text):
    test = re.compile(r"\(\(ppach_0b\(pnor_0b\(pceqw_0b\(")
    for sign, helper in (("==", "vec_is_nonzero"), ("!=", "vec_is_zero")):
        rest = re.compile(rf"\)\)\)? {sign} 0\) \? 0 : ~0\)")
        at = 0
        while m := test.search(text, at):
            end = closing(text, m.end() - 1)
            tail = rest.match(text, end + 1) if end > 0 else None
            at = m.start() + 1
            if tail:
                text = f"{text[:m.start()]}{helper}({text[m.end():end]}){text[tail.end():]}"
    return text


def tidy_calls(text):
    text = name_zero_tests(drop_casts(text))
    text = re.sub(r"(?m)^(    )M2C_UNK (\*+)(\w+;)$", r"\1s8 \2\3", text)  # m2c counts its steps in bytes
    direct = "M2C_BITWISE(f32, low_word("
    while (at := text.find(direct)) >= 0:
        end = closing(text, at + len("M2C_BITWISE"))
        text = f"{text[:at]}low_float({text[at + len(direct):end]}{text[end + 1:]}"
    text = text.replace("float_bits(", "M2C_BITWISE(s32, ").replace("return vec_zero();", "return 0;")
    text = text.replace("(s32) vec_zero()", "0").replace("vec_zero()", "(s128) 0")
    return re.sub(rf"\b{MARK}\b", "0", text)


def separate_types(text):
    """A float and a vector in the same place in memory: each access gets its own type."""
    at = text.find("{")
    head, body = text[:at], text[at:]
    body = re.sub(rf"M2C_BITWISE\(s128, ({IN_FIELD})[fs]32 \*(, [^(),]+\))\)", r"\1s128 *\2", body)
    body = re.sub(rf"M2C_BITWISE\((f32|s32), ({IN_FIELD})s128 \*(, [^(),]+\))\)", r"\2\1 *\3", body)
    body = re.sub(rf"(?m)^(\s*{IN_FIELD})[fs]32 \*(, [^(),]+\) = (?:{GIVES_VECTOR})\w*\()", r"\1s128 *\2", body)
    body = re.sub(rf"(?m)^(\s*{IN_FIELD})s128 \*(, [^(),]+\) = (?:{GIVES_FLOAT}|var_f\d+))", r"\1f32 *\2", body)
    for m in list(re.finditer(r"(?m)^    (f32|s32) (sp[0-9A-F]*);$", body)):
        kind, slot = m[1], m[2]
        as_vector, stores_vector = rf"M2C_BITWISE\(s128, {slot}\)|\(s128\) {slot}\b", rf"(?m)^(\s*){slot}( = (?:{GIVES_VECTOR}))"
        if not re.search(as_vector, body) and not re.search(stores_vector, body):
            continue
        at = body.index(m[0])
        rest = re.sub(as_vector, "\0", body[at + len(m[0]):])  # \0 marks an access that stays a vector
        rest = re.sub(stores_vector, "\\1\0\\2", rest)
        rest = re.sub(rf"(?<!&)\b{slot}\b", f"(*({kind} *)&{slot})", rest)
        body = body[:at] + f"    s128 {slot};" + rest.replace("\0", slot)
    for slot in re.findall(r"(?m)^    s128 (sp[0-9A-F]*);$", body):
        as_float = f"(*(f32 *)&{slot})"
        body = re.sub(rf"(?m)^(\s*){slot}( = (?:{GIVES_FLOAT}))", rf"\1{as_float}\2", body)
        body = re.sub(rf"\(f32\) {slot}\b|M2C_BITWISE\(f32, {slot}\)", as_float, body)
    return head + body


def join_components(text):
    """A vector on the stack that is written or read by component: a VecUnion"""
    at = text.find("{")
    head, body = text[:at], text[at:]
    floats = "|".join(re.findall(r"(?m)^f32 (func_\w+)\(", head)) or "-"
    a_float = rf"(?:{GIVES_FLOAT}|var_f\d+|fparg|(?:{floats})\(|\(\*\(f32 \*\)|{IN_FIELD}f32 \*)"
    slots = dict((int(m[2], 16), m[1]) for m in re.finditer(r"(?m)^    (\w+) sp([0-9A-F]+);", body))
    for start, kind in slots.items():
        name = f"sp{start:X}"
        if start % 16 or kind not in ("s128", "f32"):
            continue
        parts = {k: (kind_k, prefix) for k in (1, 2, 3) for kind_k, prefix in ((slots.get(start + 4 * k), "sp"), (
            "f32" if re.search(rf"\bunksp{start + 4 * k:X}\b", body) else None, "unksp")) if kind_k}
        as_vector = rf"M2C_BITWISE\(s128, {name}\)|\(s128\) {name}\b"
        if kind == "f32" and not re.search(as_vector, body):
            continue
        if not parts and not re.search(rf"(?m)^\s*{name} = {a_float}", body):
            continue
        if any(kind_k not in ("f32", "s32", "M2C_UNK") for kind_k, _ in parts.values()):
            continue
        first = f"{name}\0f[0]"
        new = re.sub(rf"(?m)^    \w+ {name};", f"    VecUnion {name}\0;", body)
        new = re.sub(as_vector, f"{name}\0v", new)
        new = new.replace(f"(*(f32 *)&{name})", first)
        new = re.sub(rf"(?m)^(\s*){name}( = {a_float})", lambda m: m[1] + first + m[2], new)
        new = re.sub(rf"\b{name}\b(?!\0)", f"{name}\0v" if kind == "s128" else first, new)
        new = re.sub(rf"M2C_BITWISE\(f32, {name}\0v\)|\(f32\) {name}\0v", first, new)
        new = re.sub(rf"(?m)^(\s*){name}\0f\[0\]( = (?:{GIVES_VECTOR}))", rf"\1{name}\0v\2", new)
        new = re.sub(rf"(?m)^(\s*){name}\0v( = \(?(?:{first.replace('[', chr(92) + '[')}|{a_float}))", lambda m: m[1] + first + m[2], new)
        for k, (kind_k, prefix) in parts.items():
            other = f"{prefix}{start + 4 * k:X}"
            new = re.sub(rf"(?m)^    \w+ {other};.*\n", "", new)
            part = f"{name}\0f[{k}]"
            new = re.sub(rf"\b{other}\b", part if kind_k != "s32" else f"(*(s32 *)&{part})", new)
        body = new.replace(f"VecUnion {name}\0;", f"VecUnion {name};").replace("\0", ".")
    return head + body


HELPER_HEADERS = ("float_minmax.h", "mmi.h", "vu0.h", "script_stack.h", "matrix_stack.h", "ground.h")
headers = {}


def helper_headers(text):
    """The headers of include/ whose helpers or structures a source uses"""
    if not headers:
        for name in HELPER_HEADERS:
            source = (ROOT / "include" / name).read_text(encoding="utf-8")
            headers[name] = ({a or b for a, b in re.findall(r"(?m)^(?:static inline [^(]*?|#define )(\w+)\(|^\} (\w+);", source)},
                             re.findall(r"(?m)^extern [^;]*?\b(\w+)(?:\[\])?;", source))
    words = set(re.findall(r"\w+", text))
    return [name for name, (helpers, _) in headers.items() if words & helpers]


def tidy_matrix_steps(text):
    """The depth taken down by one, floats passed as such, and doublewords passed to a function that takes them"""
    text = re.sub(r"\*\((?:void|s32) \*\)0x70003080 = (?:\(s32\) )?\(\*\(s32 \*\)0x70003080 - 1\);", "matrix_pop();", text)
    text = re.sub(r"\b(\w+) = \*\(s32 \*\)0x70003080 - 1;(.*?)\*\(\w+ \*\)0x70003080 = \1;", r"\2matrix_pop();", text, flags=re.S)
    text = re.sub(r"matrix_scale\(M2C_BITWISE\(s32, (.*)\)\);", r"matrix_scale(\1);", text)
    return re.sub(r"^ *matrix_depth\(\);\n", "", text, flags=re.M)


def fix_calls(text):
    """The number of arguments of a call through a pointer, and of a call with more than the prototype has"""
    at = 0
    while (m := re.compile(r"\(\*\*\)\(([^()]*)\)(, [^(),]+\))\(").search(text, at)):
        end = closing(text, m.end() - 1)
        given = len(split_arguments(text[m.end():end])) if end > 0 else 0
        types = m[1].split(", ")
        at = m.end()
        if 0 < given < len(types):
            text = text[:m.start(1)] + ", ".join(types[:given]) + text[m.end(1):]
    while (m := re.search(r", /\* extra\? \*/ ", text)):
        depth, i = 0, m.end()
        while depth >= 0 and i < len(text):
            depth += (text[i] == "(") - (text[i] == ")")
            i += 1
        text = text[:m.start()] + text[i - 1:]
    return text


def split_arguments(text):
    parts, depth, start = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([") - (c in ")]")
        if c == "," and depth == 0:
            parts.append(text[start:i])
            start = i + 1
    return parts + [text[start:]] if text.strip() else parts


SCRIPT_VALUE = re.compile(r"(?:M2C_FIELD\(|\*\(s128 \*\) ?)\((?P<base>D_003B2140(?:\[0\])?) \+ \(\((?P<index>.{1,80}?) \+ M2C_FIELD\(\(\(M2C_FIELD\("
                          r"(?P=base), s32 \*, 0x884\) \* 4\) \+ (?P=base)\), s32 \*, 0x800\)\) (?:\* 0x10|<< 4)\)\)(?:, \w+ \*, (?:0|0x7F00)\))?")


def one_buffer(text):
    """Locals that lie inside the stack buffer are fields of it."""
    size = re.search(r"(?m)^    u8 sp\[(0x[0-9A-F]+)\];", text)
    for m in list(re.finditer(r"(?m)^    (\w+|void \*) ?(sp([0-9A-F]+));.*\n", text)) if size else ():
        kind, name, offset = m[1], m[2], int(m[3], 16)
        if offset >= int(size[1], 16) or kind == "VecUnion":
            continue
        text = re.sub(rf"&{name}\b", f"(sp + 0x{offset:X})", text.replace(m[0], ""))
        field = f"M2C_FIELD(sp, {'s32' if kind == 'M2C_UNK' else kind} *, 0x{offset:X})"
        text = re.sub(rf"M2C_BITWISE\((\w+), {name}\)", rf"M2C_FIELD(sp, \1 *, 0x{offset:X})", text)
        text = re.sub(rf"\b{name}\b", field, text)
    return text


def fix_forms(text):
    """Forms of m2c that are not C: a value read through void *, a call through a table, `default:` outside its switch"""
    text = re.sub(rf"(?m)^(\s*{IN_FIELD})s128 (\*, [^(),]+\) = \()(s32|s64|s16|s8)(\) )", r"\1\3 \2\3\4", text)
    text = re.sub(r"\((0x[0-9A-F]+) << 0x10\)", lambda m: f"0x{int(m[1], 16) << 16:X}ULL" if int(m[1], 16) >= 0x8000 else m[0], text)
    at = 0
    while (m := re.compile(r"(?<![\w)*])(\(f32\) )?\*\((?=\(|\w)").search(text, at)):
        at = m.end()
        end = closing(text, m.end() - 1)
        inside = text[m.end():end]
        if end < 0 or re.fullmatch(r"[\w ]+\*+", inside) or re.match(r"(s32|f32|M2C_UNK|void) \(", inside):
            continue
        if text[end + 1:end + 2] == "(":
            text = text[:m.start()] + f"(*(s32 (**)()) ({inside}))" + text[end + 1:]
        else:
            line = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
            kind = "f32" if m[1] or re.search(r"(temp|var)_f\d+(_\d+)? = $|f32 \*, [^(),]+\) = $", line) else "s32"
            text = text[:m.start()] + f"*({kind} *) ({inside})" + text[end + 1:]
    for count in range(8):
        m = re.search(r"(?m)^( +)( {4})\}\n\1\} else \{\n\1(default:\n)((?:block_\w+:\n)?)((?:\1 .*\n|\n)*)\1\}\n", text)
        if not m:
            break
        label = m[4] or f"default_{count}:\n"
        inside = "".join("    " + line + "\n" for line in m[5].rstrip("\n").split("\n"))
        text = (text[:m.start()] + f"{m[1]}    default:\n{label}{inside}{m[1]}    }}\n{m[1]}}} else {{\n{m[1]}    goto {label[:-2]};\n"
                + f"{m[1]}}}\n" + text[m.end():])
    text = one_buffer(text)
    size = re.search(r"(?m)^    u8 sp\[(0x[0-9A-F]+)\];", text)
    if size:
        def on_stack(m):
            return m[0] if int(m[2], 16) >= int(size[1], 16) else f"(sp + 0x{m[2]})" if m[1] else f"M2C_FIELD(sp, f32 *, 0x{m[2]})"
        text = re.sub(r"(&?)\bunksp([0-9A-F]+)\b", on_stack, text)
    return fix_calls(text)


def finish(text):
    """A draft of m2c with the types, names and headers for the helpers. A draft without them stays as it is."""
    text = SCRIPT_VALUE.sub(r"script_arg(\g<index>)", tidy_matrix_steps(text))
    text = tidy_calls(text)
    used = helper_headers(text)
    if not used and "M2C_BITWISE(s128, sp" not in text:
        return fix_forms(text)
    text = join_components(separate_types(text))
    if "VecUnion" in text and "mmi.h" not in used:
        used.append("mmi.h")
    for datum in {d for name in used for d in headers[name][1]}:  # the header declares it
        text = re.sub(rf"(?m)^extern [^;]*\b{datum}(\[\])?;.*\n", "", text)
    include = '#include "m2c_macros.h"\n'
    text = fix_forms(text)
    return text.replace(include, include + "".join(f'#include "{name}"\n' for name in used), 1)
