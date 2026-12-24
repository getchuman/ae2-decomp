Matched code only: every function here compiles to the same bytes as in the game (`tools/build.sh` checks this).

A folder can hold these files, which apply to the sources in it:

- `build.flags`: compiler options instead of `cflags` in `config/versions.json`
- `build.compiler`: another compiler folder in `~/ee-toolchains`
- `build.assembler`: another folder to take the assembler from
- `build.skip`: sources that are only included by others

Most files hold one function. Some hold several that were in one source file of the game, named after the first: some calls only
match when the called function is defined earlier in the same file (see `docs/matching-notes.md`).

Two sources cannot have the same file name, because each object is named after its source.

`written/` holds functions written by hand and those of the same shape. The other folders hold drafts by m2c, sorted by what
they need: compiler options, or the vector helpers in `include/` (`vu0/`).
