#include "common.h"

s128 func_001A41B0(s32);
s32 func_0035DAB8(s128);
void func_0035DBA0(s32, s128, s128);
s32 func_00381960(s32, s32);

s32 func_00135D88(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_s2;

    temp_s2 = func_001A41B0(func_00381960(arg0, 1));
    temp_s1 = func_001A41B0(func_00381960(arg0, 2));
    temp_s0 = func_001A41B0(func_00381960(arg0, 3));
    func_0035DBA0(func_0035DAB8(temp_s2), temp_s1, temp_s0);
    return 0;
}
