#include "common.h"
#include "m2c_macros.h"

s32 sound_levels_at(s128, s32, f32);
void snd_effect_set_left_right(s32, s32, s32);

void sound_set_place(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];
    if (arg0 >= 0) {
        sound_levels_at(arg1, (s32) sp, fparg0);
        snd_effect_set_left_right(arg0, M2C_FIELD(sp, s32 *, 0x0), M2C_FIELD(sp, s32 *, 0x4));
    }
}
