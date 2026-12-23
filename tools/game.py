"""The facts about the game that the other tools need, read from config/versions.json.

usage: python3 tools/game.py base | version | define | compiler | cflags     (prints one value, for the shell scripts)

A value that nobody has established yet is null in config/versions.json. A tool that needs it stops with a message
instead of working with a guess. VERSION in the environment selects another version than the base version.
"""
import json
import os
import pathlib
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
CONFIG = json.loads((ROOT / "config" / "versions.json").read_text(encoding="utf-8"))
VERSIONS = CONFIG["versions"]


def setting(key):
    """A value of config/versions.json that has to be filled in."""
    if CONFIG[key] is None:
        sys.exit(f'"{key}" is not set in config/versions.json yet (docs/setup.md says how to find it)')
    return CONFIG[key]


def base_version():
    """The version whose addresses the names in the sources carry."""
    version = setting("base_version")
    if version not in VERSIONS:
        sys.exit(f"base_version {version} is not listed under versions in config/versions.json")
    return version


def selected_version():
    version = os.environ.get("VERSION") or base_version()
    if version not in VERSIONS:
        sys.exit(f"unknown version {version}: one of {', '.join(VERSIONS)}")
    return version


def define():
    """Compiler option that marks another version than the base version: SCES_508.85 gives -DVERSION_SCES_50885."""
    version = selected_version()
    return "" if version == base_version() else "-DVERSION_" + version.replace(".", "")


def main():
    values = {"base": base_version, "version": selected_version, "define": define,
              "compiler": lambda: setting("compiler"), "cflags": lambda: setting("cflags")}
    if len(sys.argv) != 2 or sys.argv[1] not in values:
        sys.exit(__doc__)
    print(values[sys.argv[1]]())


if __name__ == "__main__":
    main()
