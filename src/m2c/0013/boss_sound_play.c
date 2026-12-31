#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 sound_play(s32);
M2C_UNK sound_stop(s32);

void boss_sound_play(void *arg0, s32 arg1) {
    s32 value2;
    s32 temp_v0_2;

    if (((M2C_FIELD(arg0, s32 *, 0xA0))) >= 0) {
        sound_stop(((M2C_FIELD(arg0, s32 *, 0xA0))));
    }
    temp_v0_2 = sound_play(arg1);
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_2;
    M2C_FIELD(arg0, u32 *, 0xA4) = FRAMES(0x96);
}
