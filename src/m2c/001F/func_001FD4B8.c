#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);

void func_001FD4B8(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 temp_v0;
    s32 var_v1;

    temp_s0 = M2C_FIELD(arg1, s128 *, 0x30);
    temp_v0 = func_001B7E98(M2C_FIELD(M2C_FIELD(arg1, void **, 0), s128 *, 0x80));
    var_v1 = -1;
    if (temp_v0 >= 0) {
        var_v1 = func_001B7A88(temp_v0, temp_s0, 1.0f);
    }
    M2C_FIELD(arg1, s32 *, 0x194) = var_v1;
}
