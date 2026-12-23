#include "common.h"

s128 func_001A41B0(s32);
s32 func_001C5530(s32, s32, s128);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s32 func_00381960(s32, s32);

s32 func_001362B0(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;

    temp_s1 = func_001A41B0(func_00381960(arg0, 1));
    temp_s0 = func_001A41B0(func_00381960(arg0, 2));
    func_001C5530(2, func_001DA6F8(func_001DA650(temp_s1)), temp_s0);
    return 0;
}
