#include "common.h"

void saru_play_sound(s32, s32);
s32 effect_make_on(s128, s32, f32);
extern s128 D_00527A70[];

void func_0035B5D0(s32 arg0, s32 arg1) {
    effect_make_on(D_00527A70[0], arg1, 1.0f);
    saru_play_sound(arg0, 0x2416);
}
