#include "common.h"

void func_00194220(s128, f32, f32);
void func_00194AB0(s128);
s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
extern s8 D_003E06A1[];

s32 func_00191198(s32 arg0) {
    s128 temp_a0;
    s128 temp_s0;

    temp_s0 = func_001A41B0(func_00381960(arg0, 1));
    temp_a0 = temp_s0;
    if (D_003E06A1[0] != 0) {
        func_00194220(temp_a0, 0.5f, 0.7375f);
        func_00194AB0(temp_s0);
    }
    return 0;
}
