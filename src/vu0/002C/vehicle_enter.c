#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 sound_play(s32);
void func_00246628(s32);
void camera_look_around(s32, s32);
s32 func_00270BE0(s32, s32);
s32 camera_is_free(void);
s32 func_002711F0(void);
s32 shots_end(s32);
s32 player_get(s32);
void player_gadget_exit(void);
void player_set_face(s32);
extern M2C_UNK D_004D5A78[];

void vehicle_enter(s32 arg0) {
    s32 temp_s1;

    temp_s1 = player_get(0);
    M2C_FIELD(arg0, s32 *, 0x5C) = low_word(script_arg(0));
    if (camera_is_free() != 0) {
        camera_look_around(0, temp_s1);
    }
    if (func_002711F0() != 0) {
        func_00270BE0(0, temp_s1);
    }
    shots_end(3);
    player_gadget_exit();
    func_00246628(0);
    M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x5A4) = 0;
    M2C_FIELD(arg0, VecUnion *, 0x530).v = 0;
    (*(s32 (**)()) ((void *)D_004D5A78 + (M2C_FIELD(arg0, s32 *, 0x50) << 7)))(arg0);
    player_set_face(0);
    sound_play(0x27);
    sound_play(0x71);
    sound_play(0x1802);
}
