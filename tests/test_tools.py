"""Tests of the tools with a tiny executable made here, so they need neither the game nor a compiler."""
import importlib.util
import json
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import tempfile
import types
import unittest

ROOT = pathlib.Path(__file__).resolve().parent.parent
TEXT, OFFSET, GP = 0x00200000, 0x80, 0x00208000  # on purpose not where Ape Escape 3 has them
CODE = struct.pack("<4I", 0x03E00008, 0x24020007, 0x03E00008, 0x00000000)  # return 7; return
RODATA = b"hello\0\0\0" + bytes(8)


def executable():
    names = b"\0.text\0.rodata\0.bss\0.reginfo\0.shstrtab\0"
    reginfo = struct.pack("<6I", 0, 0, 0, 0, 0, GP)
    body = CODE + RODATA
    at = OFFSET + len(body)
    def section(name, kind, flags, address, offset, size):
        return struct.pack("<10I", names.index(name + b"\0"), kind, flags, address, offset, size, 0, 0, 16, 0)
    table = bytes(40) + section(b".text", 1, 6, TEXT, OFFSET, 16) + section(b".rodata", 1, 2, TEXT + 16, OFFSET + 16, 16)
    table += section(b".bss", 8, 3, TEXT + 32, at, 0x40) + section(b".reginfo", 0x70000006, 0, 0, at, 24)
    table += section(b".shstrtab", 3, 0, 0, at + 24, len(names))
    shoff = at + 24 + len(names)
    header = b"\x7fELF\x01\x01\x01" + bytes(9) + struct.pack("<HHIIIIIHHHHHH", 2, 8, 1, TEXT, 52, shoff, 0, 52, 32, 1, 40, 6, 5)
    segment = struct.pack("<8I", 1, OFFSET, TEXT, TEXT, len(body), len(body) + 0x40, 7, 16)
    return (header + segment).ljust(OFFSET, b"\0") + body + reginfo + names + table


class Tools(unittest.TestCase):
    def test_comments_of_symbols_that_splat_reads(self):
        import check_repo
        good = "a = 0x1; // type:func size:0x10 flips a sign, then adds\nb = 0x2; // data\n// a note: free text\n"
        self.assertEqual([], list(check_repo.symbol_problems(good)))
        self.assertEqual(2, len(list(check_repo.symbol_problems("a = 0x1; // type:data\nb = 0x2; // subtracts: a sign\n"))))

    def setUp(self):
        folder = tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.root = pathlib.Path(folder.name)
        shutil.copytree(ROOT / "tools", self.root / "tools", ignore=shutil.ignore_patterns("__pycache__"))
        for name in ("config", "baserom", "asm"):
            (self.root / name).mkdir()
        self.rom = self.root / "baserom" / "TEST_000.01"
        self.rom.write_bytes(executable())
        self.configure("TEST_000.01", None)

    def configure(self, base, sha1):
        versions = {"TEST_000.01": {"label": "Test", "tag": "T", "sha1": sha1}}
        (self.root / "config" / "versions.json").write_text(json.dumps(
            {"base_version": base, "compiler": None, "cflags": None, "versions": versions}))

    def run_python(self, *arguments):
        environment = {k: v for k, v in os.environ.items() if k not in ("VERSION", "EE_GCC_DIR", "CFLAGS")}
        return subprocess.run([sys.executable, *map(str, arguments)], cwd=self.root / "tools", env=environment,
                              capture_output=True, text=True)

    def test_unset_values_stop_the_tools(self):
        self.configure(None, None)
        for tool in ("check_baserom.py", "progress.py"):
            result = self.run_python(tool)
            self.assertEqual(result.returncode, 1)
            self.assertIn('"base_version" is not set', result.stderr)

    def test_check_baserom(self):
        result = self.run_python("check_baserom.py")
        self.assertEqual(result.returncode, 1)
        sha1 = result.stderr.split()[-1]
        self.configure("TEST_000.01", sha1)
        self.assertEqual(self.run_python("check_baserom.py").returncode, 0)
        self.configure("TEST_000.01", "0" * 40)
        self.assertIn("does not match", self.run_python("check_baserom.py").stderr)

    def test_describe_elf(self):
        text = self.run_python("describe_elf.py", self.rom).stdout
        self.assertIn("$gp       0x00208000", text)
        yaml = self.run_python("describe_elf.py", self.rom, "--yaml").stdout
        for line in ("vram: 0x00200000", "start: 0x80", "bss_size: 0x40", "[0x80, asm]", "[0x90, rodata]", "gp_value: 0x00208000"):
            self.assertIn(line, yaml)

    def test_retail_reads_by_section(self):
        code = ("from compare_obj import Retail; from symbols import BASEROM; r = Retail(BASEROM); "
                f"print(hex(r.gp), r.bytes({TEXT + 16}, 5), r.bytes({TEXT + 28}, 8), hex(r.word({TEXT + 4})))")
        self.assertEqual(self.run_python("-c", code).stdout.strip(), "0x208000 b'hello' None 0x24020007")

    def test_progress(self):
        (self.root / "asm" / "80.s").write_text(
            "glabel func_00200000\n    /* 80 00200000 0800E003 */  jr $ra\n    /* 84 00200004 07000224 */  addiu $v0, $zero, 7\n"
            "endlabel func_00200000\nglabel func_00200008\n    /* 88 00200008 0800E003 */  jr $ra\n"
            "    /* 8C 0020000C 00000000 */  nop\nendlabel func_00200008\n")
        (self.root / "build").mkdir()
        (self.root / "build" / "matched.txt").write_text("func_00200000\n")
        self.assertIn("functions: 1 / 2 matched (50.00 %)", self.run_python("progress.py").stdout)

    def prepared(self, *code):
        lines = [f"    /* 80 00200000 00000000 */  {line}" for line in code]
        script = "import sys, draft_vectors; print(draft_vectors.prepare(sys.argv[1]))"
        text = self.run_python("-c", script, "\n".join(lines)).stdout
        return [" ".join(line.split("*/")[1].split()) for line in text.splitlines()]

    def test_registers_get_the_names_of_m2c(self):
        self.assertEqual(self.prepared("addiu $t0, $zero, 0x1", "addiu $t5, $a3, 0x2"),
                         ["addiu $a4, $zero, 0x1", "addiu $t1, $a3, 0x2"])

    def test_vector_block_becomes_a_helper(self):
        block = ["qmtc2.ni $a0, $vf1", "qmtc2.ni $a1, $vf2", "vadd.xyzw $vf1, $vf1, $vf2", "qmfc2.ni $v0, $vf1"]
        self.assertEqual(self.prepared(*block), ["vec_add $v0, $a0, $a1"])
        self.assertIn("vadd.xyzw $vf1, $vf1, $vf3", self.prepared(*block[:2], "vadd.xyzw $vf1, $vf1, $vf3", block[3]))

    def test_matrix_stack_becomes_a_helper(self):
        top = ["lui $a2, (0x70003080 >> 16)", "lw $a2, (0x70003080 & 0xFFFF)($a2)", "sll $a2, $a2, 6",
               "lui $at, (0x70003090 >> 16)", "ori $at, $at, (0x70003090 & 0xFFFF)", "addu $a2, $at, $a2"]
        self.assertEqual(self.prepared(*top), ["matrix_top $a2"])
        self.assertEqual(self.prepared(*top[:2], "addiu $a3, $zero, 0x20", *top[2:]), ["addiu $a3, $zero, 0x20", "matrix_top $a2"])

    def test_named_functions_are_recognised(self):
        (self.root / "config" / "symbol_addrs.txt").write_text(
            "dpadd = 0x0038FAB8; // type:func size:0x54\nsome_data = 0x00500000; // type:s32\n")
        script = ("import re, symbols; name = symbols.function_name(); "
                  "print([bool(re.fullmatch(name, n)) for n in ('dpadd', 'func_0038FAB8', 'some_data')])")
        self.assertEqual(self.run_python("-c", script).stdout.strip(), "[True, True, False]")

    def test_low_word_and_halves(self):
        self.assertEqual(self.prepared("sll $v0, $v1, 0", "sll $v0, $v1, 4"), ["low_word $v0, $v1", "sll $v0, $v1, 4"])
        self.assertEqual(self.prepared("ldl $v0, 0xF($sp)", "ldr $v0, 0x8($sp)"), ["ld $v0, 0x8($sp)"])

    def test_copies_of_words(self):
        script = ("import shape_drafts as s; print(s.write_word_copies('#include \"common.h\"\\n"
                  "    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(arg1, s64 *, 0);\\n"
                  "    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 8);'))")
        self.assertIn("*(Words3 *)((s8 *)(arg0) + 0x8) = *(Words3 *)(arg1);", self.run_python("-c", script).stdout)

    def changed(self, module, function, text):
        script = f"import sys, {module}; print({module}.{function}(sys.argv[1]))"
        return self.run_python("-c", script, text).stdout.rstrip("\n")

    def test_calls_get_the_right_number_of_arguments(self):
        self.assertEqual(self.changed("draft_vectors", "fix_calls", "M2C_FIELD(a, s32 (**)(s32, s32), 8)(a);"),
                         "M2C_FIELD(a, s32 (**)(s32), 8)(a);")
        self.assertEqual(self.changed("draft_vectors", "fix_calls", "f(a, /* extra? */ b, g(c));"), "f(a);")

    def test_locals_inside_the_stack_buffer(self):
        text = self.changed("draft_vectors", "one_buffer", "    u8 sp[0x20];\n    s32 sp10;\n    f(&sp10, sp10);")
        self.assertEqual(text, "    u8 sp[0x20];\n    f((sp + 0x10), M2C_FIELD(sp, s32 *, 0x10));")

    def test_one_type_for_a_statement(self):
        self.assertEqual(self.changed("repair_drafts", "one_type", "    x = M2C_BITWISE(f32, M2C_FIELD(arg0, s128 *, 0x10));"),
                         "    x = M2C_FIELD(arg0, f32 *, 0x10);")

    def test_address_in_front_of_the_data(self):
        """table[i - 257]: right only if compared data puts the section at the same place."""
        if str(ROOT / "tools") not in sys.path:
            sys.path.insert(0, str(ROOT / "tools"))
        import compare_obj

        def trouble(uses):
            c = object.__new__(compare_obj.Comparison)
            c.obj = types.SimpleNamespace(sections={5: {"name": ".rodata"}})
            c.uses, c.trouble, c.outside = uses, {1: {}}, [(1, 0x30, 5, -0x404, 0x52FBFC)]
            c.check_outside()
            return c.trouble[1]
        self.assertEqual(trouble([(1, 0x10, 5, 0x80, 0x530080)]), {})
        self.assertIn(0x30, trouble([(1, 0x10, 5, 0x80, 0x530084)]))
        self.assertIn(0x30, trouble([]))

    def test_ignored_parameter(self):
        code = {"func_00200000": ["addiu $a0, $zero, 0x1", "jal func_00200020", "addiu $a1, $zero, 0x2", "jr $ra", "nop"],
                "func_00200020": ["jr $ra", "addu $v0, $a0, $zero"]}
        (self.root / "asm" / "80.s").write_text("".join(
            f"glabel {name}\n" + "".join(f"    /* 80 00200000 00000000 */  {line}\n" for line in lines) + f"endlabel {name}\n"
            for name, lines in code.items()))
        self.run_python("function_signatures.py", self.root / "out.json")
        self.assertEqual(json.loads((self.root / "out.json").read_text())["func_00200020"]["int"], [32, 32])

    @unittest.skipUnless(importlib.util.find_spec("rabbitizer"), "try_draft.py needs rabbitizer")
    def test_literal_survives_the_cut(self):
        lines = self.run_python("try_draft.py", "--literal", "3C23D70A", "3FC90FDA", "41200000").stdout.split()
        self.assertEqual(lines[1::2], ["0.01f", "1.5707963f", "10.0f"])

    @unittest.skipUnless(importlib.util.find_spec("rabbitizer"), "try_draft.py needs rabbitizer")
    def test_orders_keep_the_other_lines(self):
        script = "import try_draft; print(sorted(try_draft.orders(list('abcd'), 2, 3)))"
        self.assertEqual(self.run_python("-c", script).stdout.strip(), repr(["a\\nb\\nc\\nd", "a\\nc\\nb\\nd"]).replace("\\\\", "\\"))


if __name__ == "__main__":
    unittest.main()
