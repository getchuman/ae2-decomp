#include "common.h"
#include "float_minmax.h"

s32 func_0037D828(s32, s32, s32);

void func_001B7BD0(s32 voice, f32 value) {
    if (voice >= 0) {
        s32 level = int_clamp((s32) (value * 4096.0f), 0, 0x1000);

        func_0037D828(voice, level, level);
    }
}
