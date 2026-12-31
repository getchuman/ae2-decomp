#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);

void game_over_quake(s32 arg0) {
    f32 temp_f1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    if (temp_v0 == 3) {
        sound_play(0x1812);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x46) {
        M2C_FIELD(arg0, f32 *, 0x2C4) = 3.0f;
        sound_play(0x1C6);
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x2C4);
    M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (temp_f1 - (temp_f1 * 0.33333332f));
}
