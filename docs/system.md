# Start, files, memory, sound, movies and saves

An overview of the code between the game and the console, for readers and for a later port. It comes from reading the matched code. The
names are ours unless [names.md](names.md) says otherwise, and nothing here has been checked by running the game.
[graphics.md](graphics.md) covers the drawing.

## Start and main loop

`graphics_init` starts the display and calls `iop_init`, which loads the modules for the second processor. `game_init` sets up
everything else, and `game_run` calls `game_frame` until the end. `game_frame` also moves the work in the background on:
`disc_update`, `model_packs_update`, `sounds_update`, `vibration_update` and `file_queue_update`.

`vblank_handler` counts the pictures of the display and wakes the main thread. Three more threads can run beside it: one for the sound
(`sound_thread`) and two while a movie plays (`movie_thread` and `videoDecMain`, or `ipu_movie_thread`).

## Files

| Layer | Functions | What it does |
|---|---|---|
| Disc | `disc_queue_...`, `disc_read`, `disc_wait` | a queue of 16 requests, read one after the other |
| List of files | `disc_files_init`, `disc_file_find` | read once at the start, gives the place of a file without asking the drive |
| Stream | `disc_stream_...` | one file at a time that is read while it plays: movies, voices, music |
| Prefetch | `prefetch_...` | reads the packs of the next area in advance, up to 3 MB |
| Packs | `packs_init`, `pack_load`, `pack_free` | `FILEMAP.DAT` lists the packs and the files in them |
| Packs in one large file | `cdpack_...`, `model_pack_...` | single models that are read while the game runs |

`path_device` tells the disc (`cdrom0`) from two sources that only the developers had (`host0`, `atfile`).
`unpack_file` unpacks files that end in `GZS` with zlib.

After a pack is loaded, `pack_run_handlers` passes its files on by their kind:

| Tag | Function |
|---|---|
| `PROC_IMG` | `pack_proc_img`, textures |
| `PROC_IDP` | `model_file_read` |
| `PROC_SOJ` | `stage_file_read` |
| `PROC_ARR` | `arrs_read` |
| `PROC_AOD`, `PROC_SOD` | `pack_proc_aod`, `pack_proc_sod`: `model_file_read` with a group for the map or the stage |
| `PROC_LUP` | `pack_proc_lup`, `model_file_read` |
| `PROC_EFF` | `pack_proc_eff`, effects |
| `PROC_EFO` | `pack_proc_efo`, does nothing in this build |

## Memory

`heaps_init` takes the free memory of the console and makes one large heap of it (`D_00534794`). `heap_new` makes smaller heaps inside it:
one of 8.25 MB for general use (`D_0053479C`), one for the packs (`pack_heap`) and one for the scripts, which adds a second layer for
small blocks (`lmem_...`). `heap_alloc` takes the
memory from the start of a free block and `heap_alloc_end` from its end. Every block carries a short name, which often says what it is for.

## Sound

| Kind | Functions | Source |
|---|---|---|
| Effects | `sound_play`, `sound_bank_...` | packs `SEH_...` and `SEB_...`, eight banks |
| Tunes | `channel_play`, `channel_...` | two channels played from notes |
| Voices | `voice_...`, `voice_stream_...` | read from the disc while they play |
| Recorded music | `pcm_...`, `pcm_stream_...` | read from the disc while it plays |

All of them end in the functions `snd_...`. These write commands into a list (`snd_command`), and `snd_update` sends the list to the driver
on the second processor.

## Movies

`movie_play` starts a movie, `movie_state` tells how far it is and `movie_draw` shows the picture. The decoder has the same parts as the movie
player sample in Sony's SDK: a buffer for the file (`readBuf...`), one for the video data (`viBuf...`), one for the finished pictures
(`voBuf...`), the video decoder (`videoDec...`) and the sound (`audioDec...`). Its functions have the names of that sample. They were given
from memory and are marked as guesses. A second kind of movie holds pictures for the picture unit without MPEG around them
(`ipu_movie_...`).

## Controllers

`pads_update` reads both controllers once per frame. `pad_read` gets the buttons and sticks, `stick_update` cuts out the middle of a stick and
`pad_turns_update` counts how often a stick was turned. `vibration_play` starts a pattern from the file `VIB_DAT`.

## Saves

`save_make` writes the save as text, one part after the other (`save_write_progress`, `save_write_options` and so on). Every value has a line
with its name, its type and its count, and `!eof` ends a part. `save_scramble` then changes each byte and `save_checksum` adds them up.
`save_read` does the reverse and accepts two versions. The windows `WinProcMcCommand` and `CMemCardMenu_Regular` talk to the
memory card.

## What a port has to replace

The disc layer, the stream and the prefetch can become plain file reads. The functions `snd_...`, the calls of the movie player and the
libraries for the controllers and the memory card need a counterpart on the new system. Packs, heaps and the text of the saves can stay as
they are.
