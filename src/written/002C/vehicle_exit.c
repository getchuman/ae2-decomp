#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 sound_play(s32);
void mecha_info_make(void);
void func_00246628(s32);
f32 camera_set_roll(s32, f32);
s32 shots_end(s32);
void player_gadget_enter(void);
void player_set_visible(s32);
void player_reset_camera(void);

extern M2C_UNK D_004D5A7C[];

s128 vehicle_exit(s32 arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s32 status;

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        temp_v0 = (s128)0;
        return vec_with_word_x(temp_v0, 1);
    }
    status = (*(s32 (**)()) ((void *)D_004D5A7C + (M2C_FIELD(arg0, s32 *, 0x50) << 7)))();
    if (status != 0) {
        return vec_with_word_x((s128) 0, 1);
    }
    player_reset_camera();
    shots_end(9);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    player_set_visible(1);
    player_gadget_enter();
    if (M2C_FIELD(arg0, s32 *, 0x50) != 2) {
        sound_play(0x1818);
    }
    temp_v0_2 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x5A4) = 0;
    M2C_FIELD(arg0, s128 *, 0x530) = temp_v0_2;
    mecha_info_make();
    func_00246628(1);
    camera_set_roll(-1, 0.0f);
    return 0;
}
