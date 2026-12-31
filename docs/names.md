# Where names come from

A name in this project needs a reason that others can check. Names do not change the machine code, so the build cannot confirm most of
them. Functions and data without such a reason keep their address (`func_00123456`, `D_00123456`). `config/symbol_addrs.txt` holds all
names of functions, each with its source.

## Original names

- Libraries with a public source have the names of that source.
- 92 functions of the menus and the font pass their own name to an error function ([source-files.md](source-files.md)).
- **Settings.** The game reads the values of its monkeys, enemies, weapons and vehicles by name from texts. The names stand in the
  code of the function that reads them, so the comparison covers them: with a wrong name or a wrong default value the function does not
  match. The fields of the structs in `include/settings/` have these names, and so do many fields of the bosses in `include/boss/`. The
  type names are ours.

## Names made from tables

Some tables of the game have a word next to the address of a function. The word is original, the rest of the function's name is ours.

| Table | Entries | Names here |
|---|---|---|
| `D_004D3DE0` | moves of the player: name, enter, update, exit | `player_swim_update` |
| `D_004D1290` | gadgets of the player: model, enter, exit | `player_net_enter` |
| `D_004D5A10` | vehicles: name, create, step, draw, enter, exit | `vehicle_tank_step` |
| `D_005110B0` | what a monkey does by default, picked by its setting `base_algo` | `monkey_algo_cannon` |
| `D_003DD030` | modes of the game: name, start, update, stop | `mode_title_start` |
| `D_004EC0F0` | commands for Lua scripts: name, function, flags | `script_effset` |
| `D_004F9240` | commands for the Lua scripts of cutscenes: name, function | `demo_chradd` |
| `D_0050FE80` | types of objects: name, main function | `monkey_proc` |

The main function of an object gets messages with a number, like the window functions of the menus, whose original names start with
`WinProc`. A function that the main function calls for one message only is named after it:

| message | name | when |
|---|---|---|
| 1 | `_create` | the object is made |
| 2 | `_destroy` | it goes away |
| 4 | `_draw` | at the end of every picture |
| 5 | `_step` | in every update while the game is not paused |
| 7 | `_update` | in every update |
| 8 | `_on_hit` | something hits it |
| others | `_message6` and so on | not understood yet |

`D_0050EF00` lists the parameters of the same types of objects.

An enemy is a `minion`. It has ten states; `minion_find_states` picks their functions by the kind of the enemy (`tank`, `rock`). The states
are named after the settings they use, such as `alert_anim`, `run_anim` and `attack_pre`.

What a monkey does is a chain of tasks, and `monkey_task_push` starts one. It gets the name of the task as text (`walk`, `guard`,
`banana_capture`), its work and its functions. The functions are named after it: `monkey_walk` starts the task, `monkey_walk_start`,
`monkey_walk_update` and `monkey_walk_end` belong to it. `_on_hit` answers the message for a hit; `_callback118` and the like are called
for messages we don't understand yet, and the number is the offset in the task.

`include/objects/` and `include/boss/` have the work of the types of objects. Enemies, weapons and vehicles keep a pointer to their
settings (`self->config->run_vel`), a boss copies its settings into its own work (`self->runSpd`).

The parts of a monkey in `include/monkey.h` have the words of the game: the tags of its memory (`m_sensor`, `m_count`, `vital`, `animod`),
the names of joints (`mark_lamp`) and of settings. The fields of the player in `include/player.h` are guesses from how they are used.

A function that several moves share has the name of what they have in common (`player_creep_update`). One that 24 moves share,
`func_0029EA20`, keeps its address.

The gadgets are named after their models: `net` (`gm_ami`), `bow` (`gm_bow`, the club), `pachinko` (the slingshot), `tombo` (the
propeller), `rccar` and so on. What they shoot is a `shot`: `D_004D17D0` lists ten kinds with the functions for start, step, end, draw
and hit. This table has no names, so the kinds are named after their models and effects, and marked as guesses.

### Windows of the menus

The game's own name of a window function starts with `WinProc`. Each has a table with the names of its messages, such as `Open`,
`SetPos` or `FadeOut`. A function that handles one message only is named after the window and the message (`rope_rank_cur_move`), a
function that sends one has `_send_` in its name (`query_send_set_rect`), and `_make` creates the window. The messages without a name of
their own are `_create`, `_destroy` and `_update`.

### Effects

`D_004D0AD0` lists the kinds of particles (`Line`, `Sprite`, `Cylinder`, ...) with the function that draws each. The fields of
`EffectEmitter` in `include/effect.h` have the names under which the game reads them from its effect files (`pt_life`, `gravity`). The
other names in that file are guesses.

### Bosses and vehicles

A state of a boss is a function of its step. Most are named after the motion they play or the setting they use (`boss_red_wait` plays
`bs_red_std_n`, `boss_red_walk` uses `walkSpd`). `_step_common` runs before every state, `_attack` picks one of the attacks.

Settings are read in groups: `_settings_defaults` reads them without a file, `_settings_for_map` from the file of the map, and
`_settings_drop` frees them. These three words are ours.

## Guesses

`include/game.h` (the state of the game), `include/camera.h` (the cameras) and the short functions around them, such as `camera_shake`,
`map_request` and `vec_turn_y`, are named after what the code does with them. Nothing in the game confirms these names. In
`config/symbol_addrs.txt` they are marked as guesses.

The movie player has the same parts and the same heap blocks as a sample in Sony's SDK, so its functions have the names of that sample
(`viBufCreate`, `videoDecMain`). The names were given from memory and not compared with the sample. They are marked as guesses too.

Where the code shows what a function does but no text gives its name, the entry in `config/symbol_addrs.txt` says `guess`.
