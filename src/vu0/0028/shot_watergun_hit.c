#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"

s16 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void shot_end(s32);
s32 player_get(s32);
extern M2C_UNK D_0051E6D0[];
extern M2C_UNK D_0051E6E0[];
extern M2C_UNK D_0051E6F0[];

void shot_watergun_hit(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    s32 temp_s4;

    temp_s4 = player_get(0);
    if (random_unit() < 0.6f) {
        effect_make_turned(M2C_FIELD((void *)D_0051E6D0, s128 *, 0), arg1, arg2, random_unit() + 1.2f);
    }
    if (random_unit() < 0.5f) {
        effect_make_turned(M2C_FIELD((void *)D_0051E6E0, s128 *, 0), arg1, arg2, (random_unit() * 0.5f) + 0.8f);
    }
    if (random_unit() < 0.4f) {
        effect_make_turned(M2C_FIELD((void *)D_0051E6F0, s128 *, 0), arg1, (s128) 0, (random_unit() * 0.8f) + 0.8f);
    }
    if (M2C_FIELD(temp_s4, s32 *, 0x1070) < 0) {
        M2C_FIELD(temp_s4, s32 *, 0x1070) = (s32) sound_play(0x893);
        M2C_FIELD(temp_s4, s32 *, 0xDD0) = FRAMES(0x14);
    }
    shot_end(arg0);
}
