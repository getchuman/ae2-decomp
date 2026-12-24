#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A08();
s32 func_001B7A88(s32, s128, f32);
s32 func_001DA6F8();
s128 func_001DA888(s32);

void func_0031FF00(void *arg0, void *arg1, void *arg2) {
    s32 temp_a1;
    s32 var_v0;

    if (!(1 & M2C_FIELD(arg0, s32 *, 0x2BC))) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x1224);
        var_v0 = func_001B7A08(M2C_FIELD(arg2, s32 *, 4), temp_a1, temp_a1);
        M2C_FIELD(arg2, s32 *, 8) = var_v0;
    } else {
        var_v0 = func_001B7A88(M2C_FIELD(arg2, s32 *, 4), func_001DA888(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0))), M2C_FIELD(arg0, f32 *, 0x1228));
        M2C_FIELD(arg2, s32 *, 8) = var_v0;
    }
    if (M2C_FIELD(arg2, s32 *, 0xC) == 0) {
        M2C_FIELD(arg2, s32 *, 0xC) = 1;
    }
}
