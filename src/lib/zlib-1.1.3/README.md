# zlib 1.1.3

The game contains the inflate half of zlib 1.1.3: its notice " inflate 1.1.3 Copyright 1995-1998 Mark Adler " is in the executable at
0052A230. These are files of the official release (`zlib-1.1.3.tar.gz` from <https://zlib.net/fossils/>, SHA-256
`cae5847bc0e1cf113d3f70d037400da3e47c2e2b7b1c96b0b08447a5fbb906f4`), **unmodified**. The license is at the top of
[zlib.h](zlib.h) and at the end of [README.zlib](README.zlib), which is the release's `README`.

All 28 functions in the game's zlib block, 0037E250 to 0038141F, are byte-identical. The files stand in the order `inflate`,
`adler32`, `zutil`, `infblock`, `infcodes`, `inffast`, `inftrees`, `infutil`. The names are in `config/symbol_addrs.txt`.

**Compiler.** EE GCC 2.96 with `-O2 -G8`, as for the game's own code.

**Left out.** The rest of the release. Compression (`deflate`, `trees`), `crc32`, `gzio`, `compress` and `uncompr` were not found in the
game.
