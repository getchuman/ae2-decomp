#include "common.h"

s128 func_001A41B0(s32);
s32 func_001DA650(s128);
void func_001DA728(s32, s32);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_001354A8(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_00381960(arg0, 1);
    temp_s0 = (func_003818F8(arg0, 2));
    temp_v0 = func_001DA650(func_001A41B0(temp_s1));
    if (temp_v0 != 0) {
        func_001DA728(temp_v0, temp_s0);
    }
    return 0;
}
