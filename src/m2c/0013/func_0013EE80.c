#include "common.h"
#include "m2c_macros.h"

void func_0013EAC8(s32, f32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);

s32 func_0013EE80(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f0;
    s32 var_s1;
    var_s1 = 0;
    temp_f0 = func_0017C5F8(M2C_FIELD(arg0, s128 *, 0x50), func_0017C3B0(M2C_FIELD(arg0, s128 *, 0x10), arg1));
    if (fparg0 < fabsf(temp_f0)) {
        if (!(temp_f0 >= 0.0f)) {
            goto block_5;
        }
        goto block_8;
    block_5:
        func_0013EAC8(arg0, fparg0);
        goto block_9;
    block_8:
        func_0013EAC8(arg0, -fparg0);
    } else {
        var_s1 = 1;
    }
block_9:
    return var_s1;
}
