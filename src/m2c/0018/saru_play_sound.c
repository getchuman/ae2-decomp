#include "common.h"
#include "m2c_macros.h"

s32 sound_play_at(s32, s128, f32);

s32 saru_play_sound(s32 arg0, s32 arg1) {
    return sound_play_at(arg1, M2C_FIELD(arg0, s128 *, 0x140), 1.0f);
}
