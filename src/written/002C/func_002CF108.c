#include "common.h"
#include "m2c_macros.h"

s32 sound_play_at(s32, s128, f32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern M2C_UNK D_005200A0[];
extern M2C_UNK D_005200B0[];
extern M2C_UNK D_005E0930[];

void func_002CF108(s32 arg0, s32 arg1) {
    f32 gain;
    s128 position;
    s32 i;

    position = M2C_FIELD(((void *)D_005E0930 + ((arg1 & 1) * 0x10)), s128 *, 0);
    camera_shake(0.4f, 8.8f, 0.2f, 0x15);
    effect_make_turned(M2C_FIELD((void *)D_005200A0, s128 *, 0), position, 0, 1.0f);
    for (i = 0; i < 8; i++) {
        effect_make_turned(M2C_FIELD((void *)D_005200B0, s128 *, 0), position, 0, 2.0f);
    }
    gain = 0.7f;
    sound_play_at(0x72, position, gain);
    sound_play_at(0x281, position, gain);
}
