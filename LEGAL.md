# Legal

**Never commit** any of the following, in any form (whole, partial, compressed or encoded):

- disc images, the boot executable (such as `SLUS_206.85`) or any other file from a game disc;
- disassembly or data extracted from the game (`asm/`, `assets/`, `linker/` and `build/` are generated locally and
  ignored by Git);
- proprietary compilers, SDKs or libraries. No script in this repository downloads any. Everyone gets the compilers
  separately and installs them outside the repository.

What the repository holds is tools, configuration and documentation, and later C and C++ source reconstructed from the
executable, with the constants, strings and jump tables that belong to its functions.

`python3 tools/check_repo.py` refuses game files, generated disassembly, binaries and local paths. GitHub runs it on
every push and pull request.

Everyone works from their own legally obtained copy of the game. Nothing here downloads game files.
