#include "common.h"
#include "m2c_macros.h"

s32 sound_levels_at(s128, s32, f32);
s32 sound_start_voice(s32);
void snd_effect_set_left_right(s32, s32, s32);

s32 sound_play_at(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];
    s32 temp_v0;

    if (sound_levels_at(arg1, (s32) sp, fparg0) != 0) {
        temp_v0 = sound_start_voice(arg0);
        if (temp_v0 >= 0) {
            snd_effect_set_left_right(temp_v0, M2C_FIELD(sp, s32 *, 0x0), M2C_FIELD(sp, s32 *, 0x4));
            return temp_v0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}
