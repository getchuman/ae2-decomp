# How the game draws

An overview of the drawing code for readers and for a later port. It comes from reading the matched code. The names are ours unless
[names.md](names.md) says otherwise, and nothing here has been checked by running the game.

## One frame

`game_frame` does this in order:

1. `frame_send` starts the DMA channel of VIF1 with the packets that the last frame prepared.
2. `camera_apply` sets the view, `depth_lists_clear` and `gs_chain_start` start new packets.
3. The current mode of the game updates and draws. Drawing means writing packets into the memory of the frame
   (`frame_memory_begin`, `frame_memory_end`), which has one half for each of two frames.
4. `fade_draw`, `sprites_draw` and `sprite_list_send` add what lies over the picture.
5. `gs_chain_finish` and `dma_list_link` close the lists for the next `frame_send`.

## Files

`model_file_read` and `stage_file_read` go through a file and pass each part on by its tag:

| Tag | Read by | Kept in | Size |
|---|---|---|---|
| `ANM` | `motion_add` | `D_00536720`, motions | 0x40 each |
| `CMD` | `model_add` | `D_0053672C`, models with bones | 0xC00 each |
| `VMS` | `sto_add`, `vms_open` | `D_00601470`, shapes of a stage | 128 of 0xF0 |
| `SMD` | `sto_add`, `smd_open` | `D_00601470`, shapes of a stage | 128 of 0xF0 |
| `YIM` | `texture_add_yim` | `D_005E7FB0`, textures | 640 of 0x90 |
| `TIM2` | `texture_add_tim2` | `D_005E7FB0`, textures | 640 of 0x90 |

`D_005E12A0` holds the 190 objects of a stage that use these shapes (`arr_...`), `D_005FF440` the 96 lights.

## Programs of the vector units

`vu_programs_init` registers eight programs. `vu1_program_use` and `vu0_program_use` load one by its number.

| Number | Unit | Data | Used for |
|---|---|---|---|
| `0x110001` | VU1 | `D_003A6E80`, `D_003A8690` | shapes `VMS` |
| `0x110002` | VU1 | `D_003AD9A0` | models `CMD` |
| `0x110004` | VU1 | `D_003A7F60`, `D_003A8690` | shapes `SMD` |
| `0x110005` | VU1 | `D_003A9700` | no user found |
| `0x110006` | VU1 | `D_003A6E80`, `D_003AAF80` | no user found |
| `0x110007` | VU1 | `D_003A6E80`, `D_003ABFE0` | `func_001BB450`, `func_001BBA50`, `func_001BC050`, `func_001BC518` |
| `0x110008` | VU1 | `D_003AC670` | pictures of a movie, `movie_picture_send_chain` |
| `0x10001` | VU0 | `D_003AE920` | shapes, probably clipping (`vu0_clip`) |

The programs themselves are still data. They are not decompiled.

## Textures

The memory of the GS is handed out in pages of 32 blocks, 8 KB each (`D_00536750`). `texture_load` uploads a texture if it is not there yet,
`gs_memory_find` picks the place that was used least, and `gs_memory_lock` keeps a place that the picture still needs.

## Parts sorted by depth

`depth_list_add` puts a packet into one of 4,095 places by its depth. `depth_list_draw` uploads the textures and sends the list,
the greatest depth first.

## What a port has to replace

[ae3-port](https://github.com/Open-Ape/ae3-port), the PC port of Ape Escape 3, keeps the game's code for packets as it is. Its renderer
reads the finished list and draws it with the graphics card. In the same way, a port of this game would replace:

- `dma_list_send`, which starts the hardware: the finished list goes to the renderer instead.
- What the GS did with the list: registers, textures in its memory, and drawing.
- The vector unit programs above, rewritten as normal code.
- `gs_set_display` and the other places that write to the registers of the console directly.

The other way is to replace the packet functions themselves (`packet_open`, `packet_close`, `picture_upload` and the `gs_memory_...`
functions). That touches far more of the game's code.
