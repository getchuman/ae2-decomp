# Matching notes

Which C gives which instructions with EE GCC 2.96 and `-O2 -G8 -fno-math-errno`, with an example function each. Every rule comes from
functions that match, unless it says otherwise. What is marked as a guess fits the code but cannot be proved from it.

## Registers and calls

- **A `sll` and `sra` by 16 or an `andi` too many** comes from an integer variable that is too narrow: use `s32`. `func_0037B438`
- **A parameter that is not used still counts.** If the caller sets a register that the callee never reads, declare the
  parameter: it decides which registers the caller has left. `boss_blue_proc`
- **A constant goes through an inline function** when it is loaded again before every call instead of being kept in `$f20`
  or `$s0`. A plain call to the same function keeps it. That there was an inline function is a guess; the sources name it
  `func_X_inline` and say so. `monkey_parry_end`, `t_exp_draw`
- **An address or index calculated again** for each access is an accessor function: `script_arg(i)` in
  `include/script_stack.h`. The same expression written in place is calculated once. `monkey_algo_run`
- **Tail calls.** `if (x == 0) return; f();` at the end gives `j f`. `if (x != 0) f();` gives `jal f`. `monkey_parry_end`
- **A constant 1 that is compared and then stored** reuses the register of the comparison. If the game loads it again, the
  compared value has another width, such as an `s64` parameter. `func_00222670`
- **`M2C_ERROR` as an argument** in a draft usually means that the callee takes fewer parameters. The scan of the code counts
  registers that a function only passes on, for example to `sprintf`; a source that matches is the better witness.
  `save_write_extras`
- **A value made in two steps** (`r = a; r *= b;`) stays in the register of the result. `t_exp_draw`
- **One value stored twice**: `a = b = value;` and `b = a = value;` store in different orders, and two statements can
  differ again. `bs_pink_hart_accelerate`
- **An argument that is only handed on** leaves no instruction: `p->f(arg0, arg1, x)` sets `$a2` alone. A draft shows only
  `x`. The number of the register tells how many arguments stand before it. `func_001E7598`, `func_001AD390`
- **A call through a pointer whose result is not used** has the type `void`. `func_003085C0`
- **Drafts say `void`** for functions that return an argument or a variable. A last write to `$v0` that nobody reads is a
  result. `func_0013CE50`
- **The SDK's compiler (2.9-991111-01) jumps to the last call only if no value is returned.** `return f(x);` gives `jal`, and `f(x);` in a
  function without a result gives `j`. `func_0036ECB0`, `func_003701B0`
- **Integer and float arguments use separate registers**, so the code does not show how they are mixed. `camera_shake` is evidently
  `(f32, f32, f32, s32)`. The order decides which argument is set first. `player_slipdown_land`
- **A draft leaves out an argument that is handed on unchanged**, also when it is the result of the call before.
  `boss_bigyel_proc`, `boss_goriack_proc`, `func_001488C0`
- **A variable that is used again for something else** gets one register for both; two variables get two. Split or join them when only
  registers differ.
- **Compare every call with the definition of the function called.** Drafts leave arguments out or add some, and give the wrong return type.
  `monkey_base_jpnsent_on_hit`, `bs_goriarm_catch`
- **A constant loaded before an `if` that alone uses it** is a variable set there: `scale = -1.0f; if (side == 1) dir = vec_scale_xyz(dir, scale);`.
  It also changes the registers of the comparison. `shot_water_net_draw`
- **`x = field; x += 300.0f;`** in two statements gives another register than one expression. `func_001712E0`
- **A value shared by two paths** is often an expression written twice in the source. `magnet_on_hit`
- **`return;` directly after a call in a branch** gives `j f` there, too. `func_002F54E8`
- **A `(u32)` value handed to an `s64` parameter** gives `dsll32`/`dsrl32` before the call. `monkey_create`
- **An argument that the game calculates before a branch** is calculated there in the source as well, in a local before the `if`. `WinProcDance`
- **An argument set before `matrix_push`** is a value read into a local first. `monkey_update`
- **The callee's return type** decides whether the caller goes on in `$v0` or `$v1`. `func_002602A8`
- A small getter (`return obj->field;`) was declared `__attribute__((pure))`. In `x = getter(a); g(a);` the argument of the next call is then
  moved before the result (`daddu $a0,$s0,$zero` before `daddu $s1,$v0,$zero`); without the attribute the order is the other way round
  (`monkey_base_blownup_on_hit`, `monkey_base_chest_start`). Known getters: `monkey_task_owner`, `func_001FEE58`, `monkey_model`, `body_place`. A function that stores
  something cannot be pure, and one that breaks a matched caller when declared so was not pure either (`window_exists`).
- `beqz`/`bne` in the game where the compiler gives `beqzl`/`bnel`, with a call after the branch: the called function was defined earlier in the
  same source file. GCC then knows that it throws nothing. A prototype, `extern inline`, a definition further down or an attribute
  do not have this effect, a pure callee does. Put both functions into one file, in the order of their addresses, with
  `tools/group_functions.py` (`func_0020FE20`, `monkey_base_gondola_update`). This also shows which functions shared a source file originally.
- A wrong type of a variable that lives across calls shows as `andi $s0,$v0,0xFFFF`: make it `s32`.
- `if (r <= 0) r = 1; return r;` and a conditional expression give different branches; try both (`func_003131D0`).
- **The result type of a call decides the next free register.** After a callee that returns `s32`, the next value goes to
  `$v1`; after one that returns `void`, to `$v0`. So a register that is off by one can mean a wrong prototype, even where the
  result is not used. `boss_red_guard`, `boss_red_slide`
- **The same holds for the order of instructions.** A call whose result has a type also sets `$v0` for the scheduler, so an address in `$v0` before the
  call or a load after it can change places. When only that order is wrong, try `void` for the called function. `func_00228DB8`, `func_001998B8`
- **A pointer parameter declared as `s32`** lets the compiler think that a load through it may touch a local variable. That can show as nothing but two
  float registers that are swapped. `func_JP_00233548`
- **The place of an `f32` among the parameters** does not change the registers but the order in which the caller sets them.
  Move the `f32` in the prototype if only that order differs. `bs_pink_psychic_step`, `func_00170160`, `func_00177278`
- **`f(a(), b())`** shows in a draft as two calls and an `f` with one argument, because the result of `b` is still in `$v0`.
  `bs_specring_step`
- **A variable of the function, not of the block**, when two cases of a `switch` build "the same" vector or offset: both then
  use one register, and a value stays in it over the calls. `bs_bakudancer_killed`, `boss_spector_move`
- **A copy between two float registers in the middle of a block** (`mov.s $f3,$f20`, the first uses read `$f20` and the later ones `$f3`): the
  value went into two variables, `fast = speed_of(spin); spin = fast;`, and it comes from a function that itself calls an inline function.
  With one level of inline less, the compiler writes the value into the other register. `shot_boomerang_step`
- **Two loads in front of two stores** (`lq a; lq b; sq a; sq b`): an inline function that takes both values, `put_both(&p, &q, a, b)`. Two
  assignments in a row give load, store, load, store. `shot_boomerang_step`
- **An argument that is loaded early**, before the vector arithmetic of another argument: it went into a variable first.
  `from = self->pos; f(from, vec_normalize(way))`. A small constant can be set early in the same way. `shot_boomerang_step`
- **A constant from a call's result**: `x = f(); p->b = -1; p->a = x;` where the game stores the constant first. `shot_boomerang_step`

## Data

- **A table load in the delay slot of `jr`** can depend on the assembler knowing that the table is larger than the
  small-data limit. With an unsized external array, the load may precede `jr` and leave a `nop` after it.
  `TABLE_IN_THIS_FILE` in `include/common.h` supplies a size to the assembler. Mark it as a matching device and explain
  the evidence for the size. One row can suffice as a hint when the full length is unknown.
  See `texture_palette_size` and the nine accessors in `movie_file.c`.
- **A clamp with its result in a different register from its first input** can use the independent outputs in
  `include/motion_step.h`. In `func_001E8E30` and its two neighbours, a volatile field keeps a single store after the
  branches. This is a matching device. The original qualifier is unknown.
- `extern T D[];` gives `%hi`/`%lo`; `extern T D;` gives `$gp` for data of up to 8 bytes.
- **Float constants**: the floats from `D_0052CC00` to `D_00533F14` are the compiler's own (`.lit4`). Write the number, not an
  `extern`: a constant is ordered differently from a load. GCC 2.96 cuts decimals off instead of rounding them, so `0.1f` is
  `0x3DCCCCCC` and `3.1415926f` is `0x40490FDA`; write enough digits to get the bits of the game.
- **Double**: the EE has no instructions for it. Calls of `dpadd`, `dpsub`, `dpmul`, `dpdiv`, `dpcmp`, `litodp`, `dptoli`,
  `dptofp`, `dptoul` and `fptodp` (named in `config/symbol_addrs.txt`) are `+ - * /`, comparisons and casts with `f64`.
  `script_lightsetmode`, `demo_chraddplamp`
- **Lua 4.0** is part of the game ([src/lib/lua-4.0](../src/lib/lua-4.0/README.md)). Functions that take one pointer and return 0 or 1 are
  often commands for scripts; numbers go to Lua as `f64`. A call of `fptodp` in a draft is a cast, and the function that gets
  its result takes an `f64`; with `s32` the arguments are set in the other order. `script_mpgetframe`, `script_lastspector`
- **zlib 1.1.3** is part of the game too ([src/lib/zlib-1.1.3](../src/lib/zlib-1.1.3/README.md)), decompression only and unmodified.
- **A last call that is a real call** (`jal`, not `j`) with nothing visible after it: the source had a statement there that left no
  code. In zlib's `zcfree` it is `if (opaque) return;` after `free(ptr);`.
- **Copies of structures**: 8 bytes aligned to 4 give `ldl/ldr/sdl/sdr` (`func_00346F38`), two `s64` give `ld/ld/sd/sd`
  (`WinGetGroupName`), 64 bytes give eight pairs of `ld/sd` (`matrix_push`).
- **A value read again after a store** means that the store may have changed it. GCC assumes that a store of one type leaves
  other types alone. In `matrix_push` the depth is read again after the copy, so the matrix type has to contain an `s32`.
- **A global as an object**: `extern s128 D_x;`, or a structure for one with several fields. As an untyped array with casts,
  loads and stores come out in another order. `func_002384C0`, `monkey_marks_find`
- **A field of a structure and a plain pointer** are ordered differently, even at the same address: GCC assumes that a
  store to a field and a store through a pointer do not touch the same data. `M2C_MEMBER` in `include/m2c_macros.h` writes
  the first form. `func_0022F1C8`, `player_rccar_update`
- **An element of a table, with the base added first** (`addu` with the table before the index), is an accessor function that
  returns the address. `func_003570E8`, `saru_robo_add_rider`
- **`move $a0,$sp`** is the address of a local structure. m2c takes the stores before the call for more arguments; the
  drafting tools correct that. `monkey_turn`, `WinSetProc`
- **A constant table** is an array of structures, and a search in it a `for` with `break`. `func_00191C98`
- **Long rows of stores are in the order of the fields.** The compiler mixes the stores of a block, so the order of the instructions, which a
  draft follows, is not the order of the source. Sorting the constants by their offset matched functions of up to 5 KB at once. Single
  deviations stay: a copy or a zero may stand earlier. `boss_red_create`, `boss_goriack_create`, `bossrobo_create`
- **A table given as `extern Type D[]`** keeps the compiler from reaching small data through `$gp`; `D[index].member` also adds base and index in
  that order. `func_002F9AE0`, `mode_change_update`
- **A constant 128-bit value that is also read as a word** is a union (`ScriptValue`): it orders the `sw` before the `lq`. Copying the member `q`
  gives `lq`/`sq`, copying the whole union gives `ld`/`sd` pairs. `func_001D0890`, `vibrations_read`, `func_001DA1B8`
- `daddu $a0, $sp, $zero` again before each call: the buffer is a local of an inline function. `func_002F5EA8`
- **Loads and stores that stay in the order of the source** although their types differ go through a union (`include/any_field.h`,
  `VecInts` in `include/screen_point.h`): GCC does not move an access through a union past others. To find out, compile the draft with
  `-fno-strict-aliasing`; if it matches then, a field needs a union. As an option for the whole game it is wrong: 49 of 1,469 matched
  functions break. `vehicle_tank_exit`, `func_00266DA0`
- **Pointer or number**: a field read as `void *` and a store of an `s32` cannot be the same data for GCC, so the load may pass the store. When
  only a load and a store have changed places, try the other type for the field. `saru_ufo_add_rider`
- **A global of which the game keeps the address and adds the offset itself** (`lui`, `addiu`, then `lw 0x44(reg)`) is reached through a local
  pointer that is set in the block that uses it. `cbGameOverSP`, `stgcam_message6`
- **A global loaded again before every use**, with nothing between that could change it, is `volatile`. `WinSetShake`
- **Do not tidy the numbers of a draft.** `0.017453291f`, `3.1415926f` and `6.2831851f` have the bits of the game, the rounded forms do not.
- **The exact decimal of a float can come out one bit too low**, also because of the cutting. Take the shortest number between it and the
  next float: `0.01f` for `0x3C23D70A`, `1.5707963f` for `0x3FC90FDA`. A comparison of the object alone does not show such a difference,
  since the address of the constant is open there; `tools/build.sh` and `tools/try_draft.py` do, and `tools/try_draft.py --literal 3C23D70A`
  finds the right literal. `pcm_set_left_right`, `func_002E8A88`
- **`size - 2.0f` computed in both branches, but the other arguments only once** before them: an inline function whose parameters are the
  finished values, called with the expression. Arguments of the call itself are computed where the call is. `func_00204F28`
- **A register that first holds a start value and later the loop's position**: the same variable was used for both. `func_00204F28`
- **The result of a multimedia instruction in the register of the second operand** (`pextlb v0,a0,v0`): the operands are listed the other way
  round in the helper's `asm` statement. `pextlb` in `include/mmi.h`, `func_001D7F60`
- **The address of a table loaded before its index** (`lui`/`addiu` before `lw`), in a loop that searches it: a local pointer to the table,
  set directly before the loop. An index that is stored only behind the loop is still the global in the source. `SH_PARTICLE_Alloc`
- **`nop`, `por $x, $0, $y`, `sq`** after a vector was stored: the source builds the same vector again for each use. `query_make`
- **Zeros in a row** come out in the order of the source more often than other stores. `player_start_motion`
- **An argument loaded before stores that stand above the call in the draft**: the stores belong to a small inline function that takes the argument.
  `func_00354048`
- **A copy of a structure that stays before an `lq` of the same place** goes into a union of the structure and a vector array. `monkey_banana_capture_start`
- **A member read again after each store in a row of flag changes** is written as `p->flags |= x;` each time. `func_00313F90`
- **`x = f(a); g(x, ...)` with the matrix address in a saved register**: the inline function takes the address and makes the call itself. `boss_red_fire_update`
- **`*(Handle *) (p + 0x20) = f();`** and two locals `first = made.a; second = made.b;` before the two stores give another order of `ld` and `sd`.
  `func_0025D280`, `func_0020F0F8`
- **A float that is one bit off** does not show in a comparison of the instructions, only in one of the data. The compiler cuts a decimal number
  off instead of rounding it: `0.3490658f` gives 0x3EB2B8C0. Write the shortest number that is cut to the value of the original, and do not
  correct a number twice. A constant that is multiplied by another is folded, so the original's data has the product:
  `quat_limit(q, 0.26179934f)` stores half of it. `minion_attack_bullet3way`

## Branches

- **`switch`** compares first and puts the bodies behind; an `else if` chain mixes both. `boss_blue_message9`
- **Tests in the order `== 1`, `< 2`, `!= 0`** belong to a `switch` with a further case above 1, even an empty one:
  `case 2: break;`. `gbox_box_message11`
- **A jump table that also has an entry for the default** has an explicit case beside `default`.
- **The same statement at the end of several branches** is written in each of them; the compiler joins them. `func_001C24B8`
- **A `return 0` at the top** differs from a condition around the whole body: with it the zero is loaded in the delay slots.
  `gbox_box_message11`
- **`jal` and `b` instead of `return` in each branch**: a `return` in every branch and a common end give different code. Try
  both. `minion_stunned_update`
- **`movn` or `movz` with an `xori` before the branch** comes from nested conditional expressions, or from an `if` that sets the default
  first. `monkey_base_launcher_on_hit`
- **`goto out;`** out of nested conditions in an inner loop gives other code than `break`. `func_001D38E8`
- **`if (x) { ...; return 2; } else return 2;`** gives a `beql` where one common `return` does not. `func_001D38E8`
- **`if (a == end || !near(a, b)) return a;`** as one condition differs from two `if`. `func_001CE660`
- **Which branch stands first, and whether branches share their end or have copies of it,** follows from the source. `b` or `bnel` where
  the compiler gives the opposite is a sign to turn the `if` round or to write the end into each branch.
- **`cond ? a : b` between two constants**: `movz` instead of `movn` means the condition is the other way round, with the values swapped. The
  result is an offset that is added afterwards. `boss_red_damage`, `func_00333178`
- **`x += 1` in each branch** keeps separate additions; one constant chosen first and added afterwards does not. `func_00138668`, `angle_between_flat`
- **`if (counter-- > 0)`** tests the old value and stores the new one. `boss_pink_shout`
- **An early `return`** replaces a result variable with a default when the game sets the value only on the way out. `sound_bank_load`
- **`jal` where the compiler gives a tail call** (`j`) at the end of a case: one of the cases ends with `return;` instead of `break;`. Try
  them in turn. `boss_bigyel_idle`, `bossrobo_intro`
- **`movn` and `movz` come from a plain `if`**: `if (p->used != 0) n++;` gives `addiu`, `movn`. Written as `n = used ? n + 1 : n`, the
  compiler adds the result of the comparison instead (`sltu`, `addu`). `prefetch_count_used`, `sto_count`
- `xori v0, v0, 0` with a conditional move comes from a small inline function with two returns: `if (index != 0) { return index - 1; }
  return index;`. `motion_find`, `model_find_index`
- "Value or default" is an inline function with `?:`. `func_002DFC40`, `func_002FBC88`
- **`x = cond ? 0x99 : 0x98;`** loads both constants in the order of the game where a default with an `if` behind it does not. `player_water_net_update`
- **Which cases of a `switch` end with `return` and which with `break`** decides about the saved registers of the whole function, also far away
  from the case. Try the combinations when only `$s` registers are swapped. `WinProcDance`
- **The order of the cases in the source** is the order of their blocks in the code, whatever their numbers are.
- **`if (!(a) && b == 0) { ... } else { x = 0; }`** gives two `bnel` with the store in both delay slots; the same condition the other way round, with
  the short branch first, gives a `b` over the long one. Try both orders. `player_creep_update`
- **`goto out;` to a common `return 1;`** or a `return 1;` in each branch decides about the saved registers of all variables.
- **`return;` after the call in a middle branch**, or none, decides whether the last call is a tail call. `pause_quit_answer`, `player_damaged_update`
- **`u32 bit = x & 2; on = bit == 0;`** gives `andi`, `sltiu`; the comparison written at once gives `sra`, `xori`, `andi`. `player_draw`
- **A state machine calls itself** where the draft jumps back to its first line: `return func(arg0, arg1);`. The getters at its top are `pure`.
  `monkey_base_stealth_update`, `monkey_base_launcher_update`
- **`!(a < b)` and `a >= b`** of floats give `bc1f` and `bc1t`. `player_draw`
- **A clamp** is `s32 r = 0; if (x > 0) r = x;`, a decrement with a test `if (--x < 0) { ...; return 1; } return 0;`. `channels_update`, `func_0030C790`
- **State machines** (`switch (state)` with a call or two for each state) match almost at once if every case ends with its own
  `state++; break;`. Drafts join the equal ends of the cases with `goto`; write them out again. `func_00200EE0`, `func_0015FBB0`
- **`jal` where a tail call is expected**: another path of the same `switch` leaves with `return;` instead of `break;`, or the
  function starts with `if (x == 0) return;`. `boss_red_intro`, `func_001471D0`
- **The sides of an `if`**: the game's first block is the one written first. `!= 0` first or `== 0` first is visible in
  `beqz`/`bnez` and in which block jumps away. `boss_pink_approach`, `bs_pink_psychic_step`
- **The `return` in one case**: where the game jumps straight to the end of the function without reading the state again, that case has `return;`
  and not `break;`. `func_00167078`
- **Reading a field that may have changed**: the game's load stands after a store of another type if the field is reached through a union, and may
  move in front of it if not. `AnyField` keeps the order until the real type is known. `shot_boomerang_step`

## Loops

- **Two copies of one start value in a loop**: a variable that is set before the loop and again inside it (`z = base + 0xAC;`) keeps a register
  of its own, and the compiler does not turn `row + z` into a pointer that steps. Declared inside the loop, it disappears. `func_0023CAF8`
- **The order of the pointers in the header of a `for`** (`i = 0, c = ..., b = ...; i++, b++, c++`) is the order of the instructions.
- **Write a `for` loop with an index**: `for (i = 0; i < n; i++) table[i].x = 0;`. The compiler makes the walking pointer
  itself. A draft with a pointer that grows by the size of an element seldom matches. `channels_stop`, `func_002F96F8`
- **Count upwards.** The compiler turns a counter round when the body does not use it; the game then shows `bgez` and a
  counter that falls. `func_0019BC10`
- **A search** is `for (...) if (table[i].x == 0) return i; return -1;`. The draft has a copy of the index, a second load in
  the delay slot of a `bnel`, and a `goto`. `func_0013CE50`
- **The first load of a loop stands twice** in the code, before the loop and in the delay slot of the branch back. In the
  source it stands once, at the top of the body.
- **A table with an end mark** is a `for` over its entries that tests a field of the entry. `func_0031FF88`
- **Write a loop as a loop.** With `goto` the compiler does not know that it is one: addresses stay inside and get loaded again in every round.
  With `while` or `for` they move in front of it. `monkey_settings_load`
- A pointer that runs backwards over a cleared array is `for (i = 3; i >= 0; i--) { array[i] = 0; }`. `boss_red_create`
- A loop over elements starts with `Type *item = &array[i];`. `func_001D18D0`, `sound_banks_set_volume`
- **A list that ends at its own head** is `for (p = head; p->next != head; p = p->next)`. `particles_message`
- **The limit read once before the loop** is a local `count`; read in each round it is part of the condition. `gs_memory_find_locked`, `func_0020AEE0`
- **Taking an item out of a list** is a `while` over a pointer to the link. `t_dropitem_list_remove`, `t_sound_list_remove`

## 128-bit values and the VU0

The compiler has no VU0 registers, so inline assembly in the original is certain. How it was cut into functions is a guess.

- **The compiler counts an `asm` statement as one instruction**, however many it holds. The count decides about scheduling, which value gets
  which register and what moves into a delay slot. So the registers behind a vector operation tell how the block was cut: most blocks have one
  statement for each instruction (`func_001D2BC0`, `boss_red_fire_create`), but the long middle part of `vec_length`, `vec_dot`, `vec_cross` and
  `vec_normalize` is one (`func_001712E0`), and so are the products of matrices.
- **To find the form of a helper**, try all groupings on every matched function and every close draft that uses it. The right one loses no
  match and brings other drafts closer. Usually only the parity of the number of statements shows.
- **Each row of a matrix is a memory operand of its own** in `mat_copy`, `mat_mul`, `mat_apply` and `mat_set_scale`, for loading and for
  storing. In a loop over matrices the walking pointer then points at the last operand (`func_00255498`). With one operand for the whole matrix the
  address gets another register. `effect_set_matrix`, `shot_tank_cannon_draw`
- **Splitting the first assembly statement of `matrix_translate` after `qmtc2` changes which register holds the vector.**
  `matrix_translate_split` matches `func_001CEE60`, `func_001E7FD8` and `minion_dead`. In the first, the final
  `ppacw` of the scale vector also reuses the low input register (`vec_set_low`).
- **An output of an `asm` can take the register of an input.** `"=&r"` prevents that; which register comes out also depends
  on how many operands name the address. `matrix_identity` needs one memory operand for each row.
- **`vec_set`** has a statement for each instruction and a `nop` of its own. Two vectors that share halves are still two whole
  calls. Colours have a builder of their own, `color_set`: the last `ppacw` has its operands the other way round.
  `script_noise`, `func_001BD5A8`
- **`vec_drop_y`** is an `and` of a 128-bit register with `0xFFFFFFFF`. Every form in C that was tried goes through memory.
- **A vector made or read by component on the stack** is a union of an `s128` and four floats (`VecUnion`). `script_effsetpos`,
  `demo_setshadow`
- **Components**: `vec_set`, `vec_with_x` and the like calculate the low half first. `bullet_proc`, `boss_set_height`
- **`sq v,N(sp)` and then `lwc1 f,N(sp)`** is a component read through a union (`vec_x` and the like in `include/mmi.h`); 422
  functions show it. A cast of a pointer gives register moves instead. `distance_between`
- A local structure that starts with an `s128` and is passed by address: `monkey_fall`.
- **A global vector that is also read as a number** is a union. A cast to `s128 *` tells the compiler that stores of other types cannot
  change it, and loads move. `player_dam_jump_update`
- **The y and z axis** are `vec_axis_y()` and `vec_axis_z()`: made from the constant register, and the second instruction stays where it is.
  Other vector instructions may move. `monkey_wleap_update`
- **A vector with only y set** goes through an inline function that takes the address of the number. `func_00176868`, `func_00176B18`
- **A helper decides over many functions at once**: where drafts with one helper almost never match, the form of the helper is wrong. Found
  this way:
  - `vec_with_w` and `vec_with_z` change the vector in place, the result keeps its register. `saru_ufo_target_mark`, `func_00178440`
  - `vec_equal` is two statements that are not volatile. `gbox_box_step`
  - `vec_is_zero` and `vec_is_nonzero` have the conditional move inside the assembly block. `func_001941C0`, `func_00229568`
  - `vec_normalize_xz` returns its result in its parameter. `monkey_wdive_update`
  - `vec_negate` is a helper of its own: the -1 is loaded after the vector is in the VU0. `func_00215438`
  - `random_below` loads the seed with a statement of its own. `boss_blue_damage`, `bossrobo_break`
  - `mat_set_scale` stores its zeros from register 0.
- **A gap of 16 bytes on the stack** is a variable that is no longer used, declared in a block of its own. `func_002526A8`
- **A matrix made for one product** is a local of the function, not of the helper: `{ Mtx4 t; mat_mul(m, m, scaled(&t, 1.0f)); }`.
  `func_00266DA0`
- The point (0, 10, 0, 0) is `vec_with_y((s128) 0, 10.0f)`. `func_0013F348`, `func_0013BB50`
- **Matrices** (`include/matrix_stack.h`): each of the four rows is a memory operand of its own. The product is four separate statements, scaling by
  three factors is one. `mat_from_angles`, `arrs_read`
- One variable for all the offsets that a function passes to `matrix_translate` gives `mfc1 v1` and `pextlw v0, v1`. `func_001CC2E8`,
  `func_001CB1C8`
- `int_min` and `int_max` write both results before they have read everything (`"=&r"`). `vibrations_read`, `pachinko_shoot`
- A quaternion from axis and angle takes the full angle and returns its result in the parameter `axis`. `func_001D0890`
- **A length that is stored, with a load between the square root and the store**: `v = vec_length(d); y = p->pos.f[1]; p->speed = vec_x(v);`,
  three statements. `func_002E6FA0`
- **An unused result of `vec_dot`** leaves a store to the stack, in the delay slot of the branch if the value was in a variable of its own first.
  `vehicle_robot_walk`
- **`vec_with_y` where the upper half is taken without a copy** (`pcpyud %0,%1,%1`) is the form of the helper with one operand; both occur, even in one function.
  `func_00167808`

## Instructions of the system

`syscall`, `mfc0`, `mtc0`, `di`, `ei` and `sync.p` and `cache` have no form in C. `include/ee_kernel_traps.h` has them as macros and small helpers.

- **A kernel call stub** is a C function around the shared macro: `CALL0(name, number)`. The number and the arguments stand in fixed registers.
  Name it by its number. `ResetEE`
- **In other functions only the single instruction is a helper**, and everything around it stays C. `DisableIntc`
- **The status register is read and masked in two statements** (`enabled = ee_status(); enabled &= STATUS_EIE;`): in one, the result gets another
  register. `EnableDmac`
- **Loops over the cache** are C as well, with one helper for each `cache`. `_sceSDC`
- **An interrupt handler ends with `sync.l` and `ei`** in one statement, the only helper with two instructions: with two statements the
  compiler puts other code around them. `ee_exit_handler()`. `ipu_movie_vblank_handler`
- **`min.s`, `max.s` and `abs.s`** (`include/float_minmax.h`): the game keeps them in place, as volatile assembly does; a clamp loads both limits
  first. `stick_dead_zone`, `func_001E8E18`. For `abs.s` the constant of a comparison is loaded after it in 90 places and before it in 12: `float_abs`
  for the first, `fabsf` for the second. `bossrobo_step`, `func_00148F20`

- **`sqrt.s`** (`float_sqrt` in `include/float_minmax.h`): the compiler adds two `nop` before its own (`__builtin_sqrtf`, `func_0013A0C0`). 12 functions
  have none. `func_0022DA00`, `monkey_cyborg_hover_start`

## Handles of the menus

The menus (about `0x0020B000` to `0x00270000`) work with handles, `Handle` in `include/handle.h`: an `s64` and an index, 16 bytes. The names are guesses.

- **Handles are passed by value.** The sign in the callee: `daddu sN,a0`, a copy with two `ld` and two `sd` to the stack, then the address of
  the copy. A draft has a pointer there. `func_002492D0`, `cbGameOverSP`
- **Functions that make a handle return the structure**, not a number. `WinAllocLocalMem`, `func_0026B1A0`
- **Constant handles** come from memory as one 128-bit value and are read as a structure: a union of both. `point_make`, `score_make`
- **Adding to a list** is `list->items[list->count] = handle; list->count++;`. `func_00214BF8`
- **Locals belong to the case that uses them.** With one set of locals for the whole `switch` the stack is laid out differently.
- **The order in which a handle is copied**: a plain assignment, or `copy_handle(to, from)` when the first half is read first and the second
  is stored first. `CWin_ReadDVT`, `font_style_init`
- **A node of a menu** is made by `WinCreate(&handle, function, x, y)`, where `x` and `y` are constant handles passed as 128-bit values,
  through one union each. The locals lie on the stack in the order of their declaration. `rope_make`, `func_0020BD00`

## Structures

- **Packets for the graphics chip** (`GsEntry` in `include/gs_packet.h`): `p->l[0] = value; p->l[1] = register; p++;` for each entry where the
  game counts the pointer up, `p[3].l[0]` where it uses offsets. Write the 64-bit constants whole (`0x1000000000008005LL`), not put together
  from two halves. `func_001CD628`, `texture_send`
- **Matrix stack** (`include/matrix_stack.h`): the depth at `0x70003080`, matrices of 64 bytes from `0x70003090`, both in the
  scratchpad. 95 functions with 123,408 bytes use it. The drafting tools write its steps as calls. `bullet_update`,
  `btrap_update`
- **Scratchpad** (`Scratch` in `include/matrix_stack.h`): the rotations keep their tables and the matrix stack there.
  `biggun_update`
- **Sprites** (`include/sprite.h`): the four colours are stored in order, from a copy of the value. `func_001BD5A8`
- **A list that grows by 16** (in `func_00346F38`, `func_00347028` and `func_00347118`): count at 0, capacity at 4, pointer to
  pairs of 4 + 4 bytes at 8. The copy into the new storage is a plain loop.
- **Script stack** (`include/script_stack.h`), a guess: arguments are read by an index from the top.
- `D_003B20A0` is the state of the game, a block that 635 functions use (`GameState` in `include/game.h`). Some functions reach a
  part of it through an address of its own, such as `D_003B2140`: with a field there instead, those functions come out different.
- **A call into a script** (`script_begin`, `script_push`, `script_end`): about 150 functions with 155 KB contain the whole sequence of saving
  the top, pushing the arguments, calling and restoring. Constants on the way there are read through the union `ScriptValue`; parameters that
  are numbers are pushed as `s32`. `func_0018DBF0`, `paralyzer_make`, `vehicle_return_home`, `func_00337DC0`
- **State machines**: `monkey_task_owner` gives the owner, `func_001FEE58` the work area, `monkey_task_step` the state; `monkey_task_set_step` sets the next
  one, `monkey_task_run` does a step and `monkey_task_has_child` tells whether one runs. The states are a chain of `if`, not a `switch`, and a
  function that goes to the next state at once calls itself with `return` (`monkey_base_snap_update`). `monkey_impact_update`
- **The ground at a position** (`include/ground.h`): two rays, from 5 above to 35 below and the other way round. `monkey_wleap_update`

### Which names to trust

- Names of types and fields are guesses from how a value is used, unless a comment next to them gives evidence such as a text in the game.
  `unk40` and `pad44` mean that nothing is known.
- A type defined in one file belongs to that file. `Entry`, `State` or `Object` in two files are two different types.
- `include/globals/D_XXXXXXXX.h` holds the structure of an object that several files share; use it instead of a structure of your own.
  Vectors are `VecUnion` (`include/mmi.h`), pairs of 64 bits `Pair64` (`include/pair64.h`), handles `include/handle.h`.

## Fixed registers and empty assembly

Many files in `src/written` tie variables to registers (`register s32 x __asm__("$4")`) or hold the compiler back with an empty
`__asm__("" : ...)`. The code they give is right, but the original source had no such thing, so they mark places where the C is not understood yet.

- Try them last. Look for the reason first: a wrong prototype, a `pure` function, the caller in the same file as the function it calls, a type that is
  too narrow, an inline function, the order of statements.
- **Write the function again as ordinary C** instead of repairing the converted draft. Most of the fixed registers that were left disappeared that way:
  - an array index in the loop (`table[i].x`) instead of a pointer that is counted up; the global itself each time instead of a copy;
  - `switch` instead of labels and `goto`, also with two cases: it decides the order of the comparisons and whether the last call is a jump
    (`func_00214138`, `func_0022D938`, `func_0014F7C0`);
  - several short `if (...) return 0;` instead of one flag, or one condition with `||`: try both (`item_message6`, `shot_message`);
  - a function that calls itself for the last child too, not a loop (`func_001CED48`);
  - the value of an expression stored in a variable of its own before the call, when the order of the arguments differs (`func_00156C98`).
- A stack frame that nothing uses can be a local array (`u8 unused[16]`), and a limit is `int_clamp` from `include/float_minmax.h`.
- `bne` where the C gives `bnel` in front of a call: the called function stands earlier in the same source file. Put both into one file with
  `tools/group_functions.py`.
- After a match, take them out again, one after the other. More than a third were not needed: 733 files matched with about 1,700 of 4,126 taken out, 87 files with none.
- Mark what is left with `matching device:` and say what it does.

## Structures inside structures, and loops that start in the middle

- The compiler keeps the place of an array in a structure in two parts: a multiple of 16 and a rest from 0 to 15. The parts of all structures around
  the array are added up on their own. So an address that is formed as `self + 0x1B` and then `+ 0xC00` shows how deep the array is: a rest of 16 or more
  needs another structure around it. In `func_00306490` three levels give every address of the function.
- An array of one element that is copied by a loop over one element is formed in the same way; a plain field is not. `func_00306490`
- `break` within the first statements of a `for` loop, before anything is called: the whole beginning of the loop goes to its end and is
  repeated in front of it for the first round. Constants are then not moved out of the loop. With `continue` or `return` this does not happen.
  `player_flare_draw`
- `switch` with `case 0` to `case 7` tests the lower limit on its own; `if (n >= 0 && n < 8)` gives one `sltiu`. `mes_3d_cont_command`

## Library delay slots

The assembler can move the load of a double zero into a call's delay slot. With `-Wa,-g` it leaves the load before
the call and a `nop` in the slot, as in `cvt`, `_vfprintf_r`, `_dtoa_r` and `__fixunssfdi`. This is a matching device.
The original assembler options are unknown. Passing `-Wa,-O0` did not give the same result.

## Newlib math and conversion routines

- With `-fno-builtin`, `ef_pow.c` and `ef_rem_pio2.c` match the calls to `fabsf`. The double-precision
  `e_sqrt.c` and `e_acos.c` also need the assembler delay-slot setting above. The whole libm folder matches with both options.
- Newlib 1.9.0 `strtod.c` with `FLT_ROUNDS` set to 0 gives all three functions. In this version `strtodf`
  calls `strtod`, which calls `_strtod_r`. The 1.10.0 wrapper calls `_strtod_r` directly.

## What still differs

Known and unsolved, so that nobody has to find it twice:

- `vec_set` with the constant loaded again for the second vector (`func_00302498`).
- `DIntr`: everything but the last branch is reached with `goto` and an aligned loop.
- `lw $3,0($3)` in the place of `lui $3,%hi(table)` in front of a `switch`: an error of the assembler, not of the source. It
  depends on what stands before the function in the object file and goes away when the function is in one file with a function
  that stands before it in the game. `func_00177278`, `func_0015D268`

### Order of stores with equal constants

The first scheduling pass prefers, among stores that are ready together, the one that uses a register for the last time. A constant used twice
(`= 1`, `= -1`) is one register, so its second store in the source is moved to the front and its first store stays where it was written. When the
game shows `unk50 = 1` first and `unk3C = 1` later, the source has them the other way round (camera_make).

A value built in two statements (`blend = 0xFF - x; blend <<= 56;`) counts more uses of the variable than one expression. That decides which value
gets a saved register and which constant is not kept in one (func_001936B8).

A load from a table that is declared `const` does not depend on stores through other pointers, so it does not hold them back in the schedule.
Where a small load stands too early or too late among stores to a union, `extern const` for its source can be the whole difference (func_00249DA0).

### Registers around inline assembly (func_00365F90)

- Where an `asm volatile` ends decides what may start in the same cycle. `sync`, `vnop` and `vcallms` in one `asm` or in three moves the
  instructions after them and, through that, the registers. Try the grouping before changing the C code around it.
- A limit such as `if (far > max) far = max;` gets v0 for the variable and v1 for the test only when the variable is local to the block. A variable
  shared with another block gets v1.
- Two constants kept in registers during a loop get them in the order in which their lives end up shorter: the constant whose store comes later in
  the source gets the first saved register. Swap the two stores when only these registers are exchanged.
- A test such as `flags & 2` that stands before the copy of the loop counter was computed in its own statement in front of the loop.
- A search loop whose test the compiler copies to the front: `while (1)` with the insertion and the `break` inside the loop is not copied.
- A constant that is held in a variable and used once is loaded right before that use, wherever the source sets it. When the game loads it earlier,
  the variable is set more than once in the function: it is an earlier variable that is used again (player_draw_shadow).
- Two stores to one object that keep the order of the source among other stores that moved are `volatile` (pad_turn_clear).

### Loops that copy one value

`for (i = 0; i < count; i++) places[i].v = value;` with a signed `count` counts down in the game when the compiler knows that `count` is not negative,
for example `count = kind == 4 ? 1 : self->count;` with an unsigned byte. The same choice as `count = 1; if (...) count = ...` gives another delay
slot in front of the loop. particle_start

### Which load waits for which store

Two accesses of different types do not wait for each other; an access through a union waits for everything, and everything waits for it. In a run of
loads and stores that has the right instructions in a wrong order, try this before anything else.

- A load that comes too early, before a store of another type: write the store through a union (`((Value *) p)->l = x`). func_001B0258, func_0024F0A0
- A load that comes too late: use the plain types on both sides. With `s128` stores into the memory of the VU0, natural code matched where every
  arrangement of union stores failed. func_001B0258
- A load from an `extern const` object passes every store. func_001DF9D0
- `&array[i]` through `(s128 *) (i * size + address)`: `sizeof` is unsigned and joins the sum in another order; `(s32) sizeof(X)` keeps it. func_0024F0A0

### Constants in front of a loop

The compiler moves a constant out of a loop only when its life times its uses is large enough for the length of the loop. A constant that is used
in the next instruction has a life of 1 and stays inside a long loop.

- When the game has it in front of the loop, the constant was set a few statements earlier: a variable of its own (`s64 bits = prim << 47;`,
  `corners = 4;` before other work), or the parameter of an inline function. shape_draw_ring_upright
- When the game has the address made again at each use (`lui $at; ori $at; addu`), the element was read by a small inline function that takes the
  index; written directly, the uses share one register. func_001B0258
- An address that is written once as a number (`lui $at; sd`) although a base register holds the same number: that store was in an inline function.

A fixed address, such as one in the scratchpad, has three forms in the game:

- `lui at` with the offset in the load or store itself, also inside a loop: one pointer for the whole function (`Band *band = BAND;`), and every access
  through it. The compiler puts the constant into the 32-bit accesses before it looks at the loop. An access through the macro itself is moved out of
  the loop.
- The address in a register that is set after the other constants of the loop: an index in the source (`&band->corners[side]`), not a pointer that is
  counted up. The compiler makes the pointer itself, and its start comes last.
- The address in a register that is set before them: a pointer in the source, counted up.

### Who gets the register

A value that lives across the function gets its register in the order of `floor_log2(uses) * uses / length of life`. The dumps `.19.lreg` and `.20.greg`
show the numbers and the order. Two values that are exchanged often differ by a few percent: one more statement inside the life of one of them is
enough. In shape_draw_ring two instructions of assembly had to be two statements instead of one. The register of a value also tells which variable it is:
a value that sits in the register of an earlier one is often the same variable, used again (func_001CA8C0, func_0020DC78).

- Without inline assembly in between, a pointer that is copied into a second variable at once (`first = &a[i]; source = first;`) becomes one register.
  Any other statement between the two, such as `size = 3;`, keeps both.
- 128-bit values count twice when registers are given out. Two values that are nearly equal in line can change places through one to three
  instructions more in the life of one of them.
- A result that ends in another register than the value it is made from (`cfc2 v0; andi v1,v0`) although the first is not used again: the first is a
  variable that is used in several places of the function.
- Two sums of the same three values (`a & b & c` and `a | b | c`) in two branches: the first step of both inside the branches, the last value and the
  last step after them. The order of the first two steps decides which register is reused.

### 128-bit values in several steps

- `color = pextlb_0b(x); color = pextlh_0b(color);` as two statements and as one nested expression give different registers. shape_draw_fan
- Pairs of `sq` next to each other that the scheduler never separates are one statement with two instructions. func_001B0258
- `a.f[3] = b.f[3] = c.f[3] = 0.0f;` keeps the zero in a floating-point register; separate statements store `$zero`. func_00231CB8
- An `asm volatile` with operands makes the compiler forget which constants are in registers, one without operands does not. A constant that is loaded
  twice around such a statement shows which form it was. shape_draw_fan

- Which statement of a group of inline assembly is `volatile` decides what the compiler may move past it. In a helper that reads a flag of the VU0, the
  waiting instructions and the read belong into the statement that is the barrier.
- `vec_set` contains a `nop` that nothing passes: what stands before the `nop` in the game was written before the `vec_set`.
- An addition that is the same in both branches of an `if` can stand once after it, although the slot of the branch holds a copy of its first
  instruction.

### Lessons of the larger functions

These come from functions of 250 to 1,200 instructions that were written from scratch as ordinary C with real structures.

What the compiler takes for the same memory

- The type of a field decides which loads and stores may change places. When a few instructions stand in the wrong order around a store, try the other
  plausible type of the field: `f32` for a field that is only set to zero, or a pointer for a field that was guessed as `s32`.
  t_vibration_create, minion_work_init
- A structure that is copied with `memcpy(&self->speeds, speeds, sizeof(self->speeds))` keeps later loads behind the copy. A structure assignment
  lets them pass. minion_work_init
- A vector that is stored through a member of a union, `((VecUnion *) &sprite->unk10)->v = v;`, is a store into any type. func_002D1908
- Empty delay slots behind a call can mean that the called function returns a value that the caller hands on without a `return`. func_002D1908

Loops

- The loop pass runs twice, and it moves a constant or an address out of the loop only when the gain is large enough for the number of instructions in
  the loop. When only the registers at the end of a loop differ, the original loop had a few more steps before optimisation. A test written as an inline
  function with a result variable has that effect. func_00251448
- A constant that is the argument of a small inline function lives longer than one that is written at the place of use, so it is moved more often.
- A second loop with a counter of its own (`k` instead of `i` again) gets other registers. func_00251448, func_00263F80
- Counters that are set before the first loop and used in the second (`lights = 0; darks = 0;`) belong in front of it in the source. func_0023BC30

Vectors

- A vector that is built up in steps is often one variable for the whole function: `step = vec_sub_xyz(goal, at); step = vec_scale(step, 0.5f);`.
  func_002D7CC0
- `vec_with_length(vec_sub(a, b), 10.0f)` is not the same code as scaling the result of `vec_normalize`. func_00256E80
- When the parts of a sum are loaded in the wrong order, a helper that takes the parts as arguments decides which is built first.
- Of chained stores, `x.e0 = x.f0 = v;`, the last one written is stored first.

Branches

- Code that both branches of an `if` end with is written once after it. This also changes which constants stay in registers. func_00251448
- A range test in the game that has no `slt` pair may be a `switch` with all the cases written out. func_00263F80
- The handles of the menu code are passed by value (`Handle`, one word in a structure). A pointer or an `s32` in the prototype gives other registers
  around the call.

Values

- `tools/check_one.sh` is the only test for floating-point constants. The compiler does not always round as other tools do, so
  the number that a decompiler prints can be one bit off. func_002D1908
- A comparison of instructions alone does not show swapped operands of a branch either.

### More lessons of the large functions

These come from functions of 1,000 to 13,000 bytes.

Registers

- **An address that is loaded again at each use.** Where the game repeats `lui rX,%hi(symbol)` at every use, the value got no register of its own and
  is made again each time. That follows from how many registers the busiest loop needs, not from the place itself. Get that loop right first.
  In func_00257668 a local pointer to the scene in front of the loop settled forty differences outside of it.
- **Loops that are walked with one pointer.** `Handle *cursor = &self->cursors[n];` at the top of the loop body makes one pointer that is counted up.
  The same line inside the `if` makes a second one. func_00213178
- A variable that is set at the top of a `case` (`speed = 0.0f;`) stays in a saved float register across the calls. A literal in the call is made
  again. func_00257668
- `size.y = size.z = 0.0f;` stores a float register, a single `size.y = 0.0f;` stores `$zero`.
- A retry loop with one `continue` for each failed step counts as two loops for the register choice, one with `if (a && b) break;` as one.
  disc_read_start

Branches

- A chain of `if` and `else` whose parts all assign the same variable, and the conditional operator, are not the same code. With `x = c ? f(a) : f(b);`
  the two calls may be merged into one. func_00257668
- A result that is checked in several steps is often a `switch` over the result of the call: `switch (call()) { case 1: ... }`. The order of the
  cases decides which ends are shared.
- `if (x == 0) {A} else {B}` and the reverse are different code even where both seem to give the same branches.
- `x = table[i]; if (table[i] == 0) x = 1;` gives a conditional move. A second load is optimised away.

Memory

- A `VecUnion` field that is read or written as `.v` may be reordered with other stores in another way than an `s128` field.
- Tables declared `const` let all loads go first. Without `const` the order of the source is kept.
- `memcpy(&a, &b, sizeof(a))` keeps a separate address for each element of an array, an assignment of structures does not.
- All local vectors belong to the function, not to a block, when the game gives each its own place on the stack. A handle that a call returns takes
  its place at the end of the block it was made in, so `case X: { ... }` with declarations of its own gives it back.
- A stack frame that is 16 bytes too small can mean that a local structure is longer than the fields that are used.

Calls

- The return type of a called function matters even when nobody uses the result: a function that is declared to return a number keeps `$v0` busy.
  func_00222038 was written as returning a `u16` without a value, and its caller only matched when it returned nothing.
- The order of the float and integer parameters in a prototype decides which argument is worked out first, though the registers are the same.
  func_0031A590

### Functions of one source file

The compiler treats a call differently when it has already compiled the called function in the same source file. Delay slots, branch-likely
forms and the choice between equal registers around the call change. Which registers the called function uses makes no difference: tests with
empty functions in its place gave the same code, also for void functions and small setters.

When only such spots are wrong, put the function in one file with the functions it calls. The original files are contiguous ranges of
addresses, so try the nearest neighbours first; `tools/group_functions.py` joins them. particle_sprline differed only in one empty delay slot until
particle_start, which it calls in that branch, stood in the same file. In older code, register pins, empty `asm` statements and helper variables
often only imitate this effect, and they can go once the neighbours are together. A small accessor declared `__attribute__((pure))` has the same
effect as its definition.

The branch and delay-slot differences of a large function can need several neighbours at once. func_00257668 needed six, and with stand-ins (empty
functions with the same prototype) it was quick to find which: first all of them, then all but one.

**A copied or repeated `pcpyud`.** Two calls of `vec_with_y` in a row give one `pcpyud` for both. Where the game copies its result
(`por`) for the second call, or takes it anew in every round of a loop, `vec_with_y_in_high` of `mmi.h` fits: its upper half and its
result are one variable that the instructions set themselves, so the compiler can neither share it nor take it out of the loop
(`player_title_step`, `func_00276670`).

## Lessons of the last hundred functions

- **A first value in a variable of its own.** `if (test(first)) { to = first; } else { to = other(); }` leaves no instruction for the copy, but the copy
  counts as more uses of `to`, and that decides which variable gets `$s1`. func_00184558
- **One variable for several arguments.** A direction that is computed, used and then passed, each time in the same variable, gets the register of the
  argument (`$a1`) for its earlier life too. pipocchi_pose
- **Words that are a float as well.** Two unions of one word each behave like registers until the last steps of the compiler and only then go to the
  stack. One union with two words is in memory from the start, and the loads then wait for its stores. A table read as an array of the same union
  keeps the order of the stores behind it. func_0019F440
- **Unions change what may overlap.** A field declared as a union, or a vector as `VecUnion` in place of `s128`, can overlap everything for the
  compiler. That moves stores and decides whether two table addresses are shared (func_002E64E0).
- **The type of the table, not of the field.** An `s32` table read into an `s16` field gives `lhu`. Look at how the neighbours declare it. screen_to_texture
- **The height of a vector.** `prot3w $3,...; sll $2,$3,0` with two registers is `low_float(prot3w(v))`; with one register it is `low_word`.
- **A comparison in front of constants.** `pceqw` and `ppach` marked volatile, as in `pivot.h`, stay in front of the constants that follow them.
  This is a matching device. func_00139C38
- **Two plain `if`s** that set a flag, with `vec_equal`, in place of an own chain of packed instructions. win_memory_checked
- **A small structure that stays on the stack in the outer loop.** The compiler takes it into registers if the outer loop is a `for`. With `goto` it
  does not see that loop. This is a matching device. func_0024DFE0
- **Ties in the scheduler** go to the instruction that adds fewer registers (one of its operands ends there), then to the one that more others wait
  for, then to the first in the source.

## Lessons of the last twenty functions and of the clean-up

**Loops and variables**

- **A loop with a counter of its own**, not the `i` or `j` of the loops before it, changes the order of the comparison and the address at its
  end. Cheap to try when the last instructions of a loop are exchanged. `effect_file_read`
- **`li`, `sll`, `addu` in front of a loop** for a start index: `s32 first = 0, second = 5;` at the top of the function and
  `for (i = 0; i < 4; i++, first++)`. `func_0031CAD0`
- **`do { x = ...; } while (0)`** is a border for the scheduler. `i++` in both branches instead of once behind them also moves code.
- **`if (first != -1) return first; if (second != -1) return second; return -1;`** in place of nested conditions. `func_0037A4E8`
- **`if (!(a & 4)) x; else if (a & 8) x;`** for a condition with `||` whose two bodies were joined late. `func_0037A840`
- **`break` instead of `return 0`** in the handler of a message changes the order in which the arguments of the call before it are loaded.
  `saru_robo_proc`, `saru_cannon_proc`
- **State machines** are a `switch (state)` with the bodies as cases and `default: return 0;`. `hndle_message11`

**Types**

- **The type of a field decides which loads and stores may pass each other.** Two fields of the same type keep their order. `func_0011DF68`
- **A 128-bit global that stays behind a float store** is a `VecUnion`; a plain `s128` is loaded in front of it. `func_0014E040`
- **A union as the type of a compound literal**, `(Work) { { kind, copy } }`, makes the compiler load the copy from the stack again.
  `monkey_getyou1`
- **An `s64` parameter** for a whole number that is put into a vector does not share its zero with others. `travel_trig_create`
- **A structure as the result of a small function** avoids `movn` and gives `bnel`.

**Vectors and inline assembly**

- **The compiler has vector types and the multimedia instructions built in**: `typedef int v16qi __attribute__((mode(V16QI)));` and
  `__builtin_mips5900_pextub(a, b)`. A cast between such types is a copy that stays until the registers are given out, so
  `(v16qi) zero_wide()` gives the row `por v0,$0,$0`, `por a2,$0,v0`, `por a1,$0,v0`. `func_00349D88`
- **The number of assembly statements in a block matters.** Each takes one place in the order, so two joined or divided statements move
  everything behind them. `func_001853E8`, `func_0014E040`
- **`por a2,$0,a3` in front of a call** comes from two equal inline calls in the argument list, not from a shared variable. `func_0014E040`
- **An operand of an assembly statement counts twice** when registers are given out: an extra or joined statement decides between two values.
- **A row of ordinary instructions between VU0 instructions** can be part of one hand-written block, with its registers in the clobber list.
  `func_001C8ED8`

**Registers**

- **A `void` function whose last block keeps an address in `$v0`** may return that address, even if its callers do not use it. `func_002039B8`
- Values that live only inside one block are ordered by references times the logarithm of the references times the size, divided by the length
  of life; the first gets the lowest register. For values that live across blocks the result is cut to a whole number, and equal ones go by
  the number of the variable. Constants count with twice their life there. The dump of the pass (`-dg`, `-dl`) shows the numbers.
- **An unused result of a pure function** adds a use of its argument and so changes who gets `s0`. `monkey_banana_approach_callback11C`
- **A pinned register often hides a wrong argument or a missing helper.** Look at the real definition of the called function first.
  `nusumi_create`
- **A shared helper of the original, once found, makes many pins unnecessary** (`include/float_exponent.h`).

**Before a function counts as finished**: `tools/check_one.sh`. Quick scores leave out the addresses of constants, so a constant that is one bit
off does not show there.

### Lessons of the last clean-up

- `x <<= 7; x |= y;` as two statements counts more uses of `x` than one expression, and that can decide who gets a register.
  `func_0037BE98`
- `int mask = 1 << i;` keeps `li 1; sllv; and`. The test `flags & (1 << i)` written in one expression becomes `srav; andi 1`.
  `func_0037A010`
- A variable or a small inline function for a pointer decides the operand order of the `addu` that makes it. `vms_open`
- `if (a) { ... } else { ...; goto done; }` with the value set after it, instead of the value set in both arms, replaced an empty `asm`
  that held back a subtraction. `func_0037C8B8`
- A short `return 4;` behind a comparison is moved in front of it, and then the compared constant cannot have `$2`. This happens in the
  pass before register allocation, when the branch holds a single instruction.
- When only two address registers are exchanged in front of a call, try a block that runs once (`do { } while (0)`) around the stores and
  the call. It is a matching device and gets the note, although a macro may have stood there. `func_00123690`
- **A store that stays in front of a load of another type** (`sh` before `lw`) can come from a union: the compiler lets a union member overlap
  everything, but moves a `u16` store of a plain structure behind an `s32` load. `GsEntry` of `gs_packet.h` replaced a pin, an empty `asm`
  and two `volatile`. `vms_draw_motion`, `func_00365D78`
- `return 0;` right behind a comparison in a function with a result is moved in front of the comparison, which takes `$2` from the compared
  constant. Leaving a `switch` with `break`, or one condition for both returns, keeps it behind. `saru_usi_proc`, `saru_ufo_proc`
- **A call that both ways of an `if` end with** may have been written twice. The compiler joins the two copies, but only after the registers
  are given out, so the shared part keeps the registers it had inside the branch. `station_char_proc`
- **A second copy of a value in front of a loop** (`move t2,a0`) comes from a field that is read directly inside the loop: the load is moved
  out of the loop and then replaced by the value that is already there. Reading the field where it is used, without a local variable,
  replaced three pins. `snd_voice_set`
- **A callee wrongly declared `void`** changes the order in which the arguments are loaded, because a call with a result is another kind of
  instruction to the scheduler. If only the order in front of a call is wrong, try the callee with a result. `snd_update`
- **`x = (Union) { value };`** instead of `x.member = value;` changes the registers and the order around it a little. `func_002264A8`
- **A loop that begins with a register copy where a zero is expected**, or a first test that the compiler folds away: set the counter in its
  declaration and again in front of the loop. `func_002264A8`

### Whole functions written again

Most of the last fixed registers did not go away one at a time. Writing the whole function again did it: real structures, a `switch`, fields
read at every use, plain `for` loops over arrays. What decided single cases:

- **Count the arguments of every callee against its definition.** One superfluous argument, or an address where the function takes 16 bytes
  by value, is enough to keep a function from matching.
- **A structure by value.** A function that copies two 64-bit halves of `*arg` to the stack and then uses the copy takes the 16 bytes by
  value: `void f(Handle key)`. `func_0024A048`, `func_0026B7B8`
- **A function inside a function.** If the caller passes its own frame in `$2`, the callee was nested (an extension of GCC). `func_001E2AC8`
- **A function that calls itself** at the end (`return f(self, 1);`) becomes a jump back to its start. `func_002060C8`
- **Long `else if` chains** with the full body in every branch: the compiler joins the equal tails itself. `func_002D9900`, `func_002E56B8`
- **Early returns**: each on its own, joined with `||`, or nested. The grouping decides where a shared `li v0,k` stands. `func_002DF588`
- **An `s128` local whose address is passed** gets its place on the stack late, a union or an array gets it at once. That decides the order of
  the locals in the frame.
- **An asm helper in a loop** whose result variable is set twice is not moved out of the loop. `path_points_make`
- **A block that runs once** (`do { } while (0)`, as in many macros) is a barrier for the scheduler, before and after register allocation, and
  leaves no instruction. `func_001D8688`
- **A helper with a result type but no `return`** marks `$2` or `$f0` as used in the first scheduling pass and leaves no instruction either.
- **Equal endings written out.** If a block is reached from two different tests (`a || (b && c)`, an exit shared by several cases), the source
  may have had an `if` / `else if` / `else` with the complete ending in every branch. The compiler joins equal endings only after it has given
  out the registers. The code shows nothing of it, but the counts that decide who gets which register are different. Worth a try when all
  instructions are right and only registers are exchanged. `func_0031CCA8`
- **Constants in the units of the source.** `0x7000` as a corner is `(u32) ((-256.0f + 2048.0f) * 16.0f)`: pixels from the middle of the
  screen, converted by an inline function and cut to 16 bits. The result is the same number, but the folded conversion to an unsigned integer
  leaves steps in the first scheduling pass that vanish later, so the instructions around it come in another order. A signed conversion does
  not do this. The neighbour `func_001CCBB8` converts the same way while the game runs. `func_001CB0C8`, `func_001CCB48`
- **A constant in a variable that is used once, much later**, stands where it was set in the first scheduling pass and moves to its use after
  that. `shot_rccar_step`
- **An argument of an empty struct type** (`(Nothing) {}`) writes no code, but its temporary takes one place in the first scheduling pass.
  It is a device, not a finding: use it where exactly one place is missing and nothing natural explains it. `func_001CAC20`
- **A field that holds a pointer** must be declared as a pointer. The load of an `s32` field may not pass a store of another `s32` (the depth of
  the matrix stack), the load of a pointer may. If a load stands earlier in the game than in your version, look at its type first.
  `func_00206220`
- **A load that comes later in the game than in your version** waits for a store. If an `s32` field waits for the 128-bit stores of a matrix,
  it is part of a union with an `s128` (four numbers that are also written at once). `t_expanim_step`
- **An inner loop with the counter of the outer one.** If the counter is set to 0 again inside the loop and stays in the same register, the
  source used one variable for both, even if that ends the outer loop early. `t_expanim_step`
- **An inline function with a parameter for the direction, the place or the name** for what follows after both branches: the copy of the
  argument decides which register the value gets. `func_001F9118`
- **A macro on the vectors instead of an inline function with pointers.** If the game passes a result on in its register and your version reads
  it back from the stack, the helper worked on the variables themselves. `func_00343CB0`
- **One variable for the steps of a calculation** (`size = ...; size = (1.0f - size) * 1.5f + 0.4f;`) gives the result the register of the
  first step. `item_matrix`
- **A load that waits for a store of another type** (or the other way round) reads a part of a vector union: the compiler lets a plain
  `f32` load pass a store of 128 bits, but not a part of the union. `func_002D05F8` (`state->turn.f[0]`)
- **The address of a local variable as the first argument right after another call** is grouped with that call. Then the same argument of the
  call before comes after the other constants instead of before them. `func_002D05F8`
- **Two scheduled stores or loads in the wrong order at the end of a function**: try the field as a float instead of a whole number
  (`x = 0.0f`). `func_002DC670`
- **The same odd register at two places far apart** (a vector in `$a0` where `$v0` would do) means one variable for both values. A value that
  is only used in one block takes the first free register, a variable that lives in several blocks does not. In `func_002DED88` three vector
  variables and one float used again removed all four forced registers.
- **A place in straight code that no instruction crosses** can be the end of two branches: both end with the same statement and the compiler
  joins the copies later. Write the statement at the end of both branches (`motion->moves |= move;` in `func_002E48D8`). That is better than
  a block that runs once.
- **A copy of a value in a second register that nothing seems to need** (`$a3 = $a2`, later one use of each) comes from a field that is read
  again: the compiler removes the second load and keeps the value in a register of its own. Write `player->flags |= 0x400;` and
  `if (player->flags & 0x400)` instead of a variable, and the same for vectors. `func_002E6638`
- **An asm helper in a loop that is moved out of it, or not.** The compiler moves an instruction out of a loop only if its result is set
  once in the loop. If the game computes the upper half of a constant vector anew in every round, the helper writes both halves into
  variables that it sets twice (`vec_with_word_x`: the lower half in one variable, the upper half in the parameter). `t_gallery_step`
- **A 64-bit load that tests two bits of a 32-bit field** (`ld`, two `dsll` constants) is `x.bit2 && !x.bit0` on bit fields of a structure
  that is aligned for a vector. The compiler joins the two tests with the widest load the alignment allows. `player_net_bend_step`
- **The first value of a loop as a variable of its own** (`for (i = first; ...)`) where the start value is still needed in another
  register. `func_002E9F38`
- **Plain floats or a vector union.** Loads of plain `f32` fields move in front of stores to other fields; members of a union with an
  `s128` stay where they are written. `player_pachinko_update`
- **Look at the relatives together.** `func_001CB0C8`, `func_001CCB48` and `func_001CAC20` draw the same corners. The conversion from pixels was
  visible in a fourth function that does it while the game runs, and it was the key to all three.
- **Start again from a clean page.** Most functions that needed fixed registers were drafts close to the machine code. Real structures, plain
  `if`, `switch` and `for`, and only then a search over the few places left, solved more of them than changes to the old text.
- **The order of plain assignments can be searched.** In a block that only sets fields, write the shortest statements and let a script try
  other orders. Twelve statements took about 4,000 tries. `player_edge_hang_update`
- **Two additions for one address** (`a + b`, then `b + a`) of a table entry. Either the field is wider than its use (an `s32` of which one
  byte is stored, `player_blink`), or one access goes through `item = &list->items[i]` and the other through `list->items[i]`
  (`func_00234618`).
- **A zero in a register of its own inside a loop** is a variable of a narrower type: `u32 to_vram = 0;` and `dir = to_vram;` with a `u64 dir`.
  `func_001A64D0`
- **One variable or two.** A variable that holds two values far from each other gets the wrong register: use two (`func_00272460`). Two calls in
  a row that put their result in the same register use one (`func_00167078`).
- **Constants in front of a block, and its code turned around:** `for (;;) { ...; if (failed) { r = -1; break; } ...; break; }`. `audioDecCreate`
- **Which register a parameter gets** also depends on the form of a condition: `if (a && b) e = X; else e = Y;` differs from three
  assignments. The dump of the compiler with `-dlg` shows the priorities. `player_getyou_camera_long`
- **A chain of assignments** `A.v = B.v = f();` gives the order of the two stores. `player_getyou_camera_long`
- **Three branches with the same body** in place of `a || b || c` with one body: the copies are joined later, but they count for the order in
  which registers are given out. `func_001CDD60`
- **`pure` on a real getter** can put the saved registers at the start into the order of the game. `minion_damage`
- **A search loop with the test in the header** (`for (i = 0; i < n && !equal(...); i++);`) is written once more in front of the loop. A `break`
  in the body is not. `func_0020B850`

### Branches written out, and small blocks

The compiler gives out registers by priority: the number of uses times the logarithm of that number, divided by the length of the life of
the variable. It joins equal code only afterwards. So the same machine code can come from texts with other registers.

- **The same body in several places.** Write it in every `case`, or `if (c) x = f(a); else x = f(b);` instead of `f(c ? a : b)`. The copies
  are joined, but they count as uses. A small macro that returns in every `case` did it in `func_002F4788`, separate cases in number order
  in `func_00308750`, two calls in `func_00303830`, full copies of the end of the function in `monkey_banana_update`.
- **One end for all bad cases of a loop:** `continue;` in the good case and the common rest at the end of the loop. `save_read_chips`
- **One `return 1;` for several exits** after `if (x != 0) { ... }`. With an `if (x == 0) return 1;` in front, the result is set before the
  branch and the tested value goes to another register. `monkey_banana_update`
- **`bnez` instead of `bnezl`:** the slot of an ordinary branch is filled from in front of the branch. Write the statement whose instruction
  stands in the slot as the first one of both branches. `homing_find_target` (`done++;`)
- **`do { } while (0)` around one statement** (a macro of the original may look like that) counts its variables as used more often, keeps a
  constant from being moved in front of the call before it, and is a border for the scheduler. Around a last call it prevents the jump in
  place of the call. `lostrex_draw`, `shot_boomerang_end`
- **An earlier assignment** makes a life longer and the priority lower. `func_002D3260`
- **A new variable for the second value** of a variable. `lostrex_draw`
- **A counter that goes up where nothing reads it.** The compiler turns `for (i = 0; i < 32; i++)` round and counts down. It does not with an
  endless loop and `i++; if (i >= 32) break;` at its end. `func_00330CC0`
- **Addresses in a loop.** `d->drops[i].age` everywhere gives one pointer that starts at the field used first and further ones for places that
  are seldom reached. With `Drop *p = &d->drops[i];` there is only one pointer to the start of the entry. `func_00330CC0`
- **Real structures instead of offsets.** The compiler knows then that a store to a field does not change a plain global.
  `boss_rex_create`. A store through `VecUnion.v` stays in front of all later loads. `func_0017EB70`
- **One asm statement for each VU0 instruction** makes the lives of the ordinary variables around them longer than one block does.
  `lights_at`
- **A comparison without any effect** in the game is a `switch` or `if` that sets a value nobody uses. `texture_add_yim`
- **Search a random part of all combinations.** List choices that do not depend on each other (order of the statements, with or without a
  variable, form of the loop, form of the address), and test a random sample of the whole product. That finds pairs of changes that do
  nothing alone. `func_00330CC0`
- **An inline function whose arguments are constants** sets all of them first, in front of the instructions of its body. With one function
  for each step the constants stand between the steps. `func_001791D8`
- **A variable that gets its value in two steps** (`index = depth >> 12; index = 4094 - index;`) has a lower priority than two variables.
  `depth_list_add`
- **How the statements of a matrix block are grouped** (one asm statement for each row, two halves, one block) can change the order of
  instructions behind it. `motion_bones_follow`
- **A path written out in full** (`limit = clip->count; goto next;`) keeps its own load. An inline function joins the two loads.
  `motion_bones_follow`
- **Loading a value inside `do { } while (0)`** keeps it in front of the stores that follow, without `volatile`. A constant that is needed
  earlier goes into a variable in front of the block. `player_slipdown_enter`
- **When only a few registers of a group are wrong**, tie the one that the others give way to. In `func_001A1000` four tied constants
  replace nine and two `volatile`.

### Names of settings

- **A 128-bit name is a union, not a plain `s128`.** An access to a member of a union can touch any other value, so stores in front
  of it stay there. With `extern s128` the store of an `f32` moved behind the next `lui`. `NAME` in `include/setting_entries.h`
- **The name can stand in the code as text.** `static const union { char letters[16]; s128 value; }` inside a statement expression gives
  one copy for each use, in the order of the code, as in the game. The comparison then covers the text. `saru_usi_settings_read`
- **Two such names as arguments of one call** are loaded in the wrong order. An inline function around the call puts them right.
  `select_entries`
- **Fields in their natural order.** Drafts that need a strange order of stores often only miss the union. With it, 17 lists of default
  values match in the order of their fields. `minion_settings_load`

### What a second and third version show

A form that fits one version by chance usually fails in another one. So a form that fits all of them without a word for the version is
better evidence than one that needs `#ifdef`.

- **A test that is never true.** An unsigned byte in an `s32` is never below 0, but the compiler sees that only late. Until then the test
  splits the code: an address is loaded by itself, or a constant is loaded again. Nothing of it is left in the game's code, so that
  such a test stood there is an inference. `gadget_is_open_at`, `func_002150D0`, `func_00326C80`
- **An `if` and `else` with the same content** also leave nothing behind. They add uses to a register, which decides who gets which one, or
  keep a subtraction from being folded into a later constant. `monkey_mgun_update`, `func_0018A628`
- **The order of whole-number and float arguments** cannot be seen in the registers, because each kind has its own. The order in which the
  caller loads them can show it. In `func_00326E68` the layer comes last; with it in front, `func_00326C80` needed forced registers.
- **A number can be a variable in memory** instead of a constant in the code. The load then moves differently. `paralyzer_create`
- **A value calculated before a loop** gives the registers of the loop in another order than the same value calculated inside.
  `aim_draw`, `func_0019AAE0`
