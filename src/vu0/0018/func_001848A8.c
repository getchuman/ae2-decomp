#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

extern s128 D_004F7AE0;
s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 func_002817C8(s32, s32);

void func_001848A8(s32 arg0, s128 arg1) {
    s32 i;

    sound_play(0x23);
    for (i = 0; i < 3; i++) {
        func_002817C8(effect_make_turned(D_004F7AE0, vec_add(arg1, vec_scale(vec_add(vec_random_box(), vec_set(0.0f, 1.0f, 0.0f, 0.0f)), 5.0f)), (s128) 0, random_unit() + 0.5f), i * FRAMES(10));
    }
}
