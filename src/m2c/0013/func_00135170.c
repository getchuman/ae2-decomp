#include "common.h"

s128 func_001A41B0(s32);
s32 func_001DA650(s128);
void func_001DA728(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00135170(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001DA650(func_001A41B0(func_00381960(arg0, 1)));
    if (temp_v0 != 0) {
        func_001DA728(temp_v0, 0);
    }
    return 0;
}
