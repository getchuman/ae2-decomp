#include "common.h"
#include "m2c_macros.h"

s32 sound_play_at(s32, s128, f32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void shot_end(s32);
void shot_show_hit(s32, s128, s128, s32, s32);
extern M2C_UNK D_0051E650[];

void shot_tank_cannon_hit(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    shot_show_hit(arg0, arg1, arg2, arg3, 0x21A4);
    effect_make_turned(M2C_FIELD((void *)D_0051E650, s128 *, 0), arg1, arg2, 1.5f);
    camera_shake(0.4f, 11.6f, 1.0f, 0x23);
    sound_play_at(0x8A4, M2C_FIELD(arg0, s128 *, 0x330), 2.0f);
    shot_end(arg0);
}
