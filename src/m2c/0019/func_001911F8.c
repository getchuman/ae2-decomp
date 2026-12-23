#include "common.h"

void func_001945A0(s128);
s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
extern s8 D_003E06A1[];

s32 func_001911F8(s32 arg0) {
    s128 temp_a0;

    temp_a0 = func_001A41B0(func_00381960(arg0, 1));
    if (D_003E06A1[0] != 0) {
        func_001945A0(temp_a0);
    }
    return 0;
}
