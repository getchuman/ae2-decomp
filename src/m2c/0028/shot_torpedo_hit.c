#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
void shot_show_hit(s32, s32, s32, s32, s32);
extern M2C_UNK D_0051E690[];

void shot_torpedo_hit(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    shot_show_hit(arg0, arg1, arg2, arg3, -1);
    effect_make(M2C_FIELD((void *)D_0051E690, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330));
    sound_play(0x21D4);
    camera_shake(0.7f, 13.5f, 3.5f, 0x1C);
    M2C_FIELD(arg0, s8 *, 0x218) = 0;
}
