#include "common.h"
#include "m2c_macros.h"

u32 sound_stop(s32);

void boss_sound_stop(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_v0 >= 0) {
        sound_stop(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
}
