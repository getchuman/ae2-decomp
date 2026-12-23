#include "common.h"
#include "m2c_macros.h"

s32 func_0031BB20(s32, s32);
f32 func_00336210(f32);
extern f32 D_0053319C;
extern s32 D_00535C38;

f32 func_0031B9D8(s32 arg0, s32 arg1) {
    f32 var_f0;
    s32 temp_s0;

    if (arg0 != -1) {
        goto block_2;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x1790);
block_2:
    if (arg0 != -2) {
        goto block_4;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x1FD0);
block_4:
    if (arg0 != -3) {
        goto block_7;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x2130);
block_7:
    if (arg0 != -4) {
        goto block_9;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x2290);
block_9:
    temp_s0 = D_00535C38;
    var_f0 = M2C_FIELD(((func_0031BB20(arg0, arg1) << 5) + temp_s0), f32 *, 0x18F0);
    if (arg1 >= arg0) {
        goto block_11;
    }
    var_f0 = func_00336210(var_f0 + D_0053319C);
block_11:
    return var_f0;
}
