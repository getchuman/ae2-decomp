"""Tests of the tools with a tiny executable made here, so they need neither the game nor a compiler."""
import json
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import tempfile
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


if __name__ == "__main__":
    unittest.main()
