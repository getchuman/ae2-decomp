#include "common.h"

void func_0013E3D0(s32);
s32 func_001DA910(s32, s32);

s128 func_0017C110(s32 arg0) {
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;

    var_s0 = func_001DA910(arg0, 0);
    temp_s1 = var_s0 + 0x23F0;
    var_a0 = var_s0;
    do {
        var_s0 += 0x730;
        func_0013E3D0(var_a0);
        var_a0 = var_s0;
    } while (var_s0 < temp_s1);
    return 0;
}
