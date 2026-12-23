#include "common.h"
#include "m2c_macros.h"

void func_0013E628(s32);
s32 func_001DA910(s32, s32);

s128 func_0017AC20(s32 arg0) {
    s32 value1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    temp_v0 = func_001DA910(arg0, 0);
    func_0013E628(temp_v0);
    value1 = M2C_FIELD(temp_v0, s32 *, 0xE010);
    if (value1 > 0) {
        var_s0 = temp_v0 + 0x780;
        var_a0 = var_s0;
        do {
            func_0013E628(var_a0);
            var_s0 += 0x730;
            var_s2 += 1;
            var_a0 = var_s0;
        } while (var_s2 < M2C_FIELD(temp_v0, s32 *, 0xE010));
    }
    return 0;
}
