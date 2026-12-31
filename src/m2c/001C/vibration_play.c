#include "common.h"

s32 vibration_play_level(s128, f32, s32);

s32 vibration_play(s128 arg0, s32 arg1) {
    return vibration_play_level(arg0, 1.0f, arg1);
}
