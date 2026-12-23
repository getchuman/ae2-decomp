#include "common.h"
#include "m2c_macros.h"

s32 func_0031BB20(s32, s32);
extern s32 D_00535C38;

f32 func_0031B928(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (arg0 != -1) {
        goto block_2;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x178C);
block_2:
    if (arg0 != -2) {
        goto block_4;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x1FCC);
block_4:
    if (arg0 != -3) {
        goto block_7;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x212C);
block_7:
    if (arg0 != -4) {
        goto block_9;
    }
    return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x228C);
block_9:
    temp_s0 = D_00535C38;
    return M2C_FIELD(((func_0031BB20(arg0, arg1) << 5) + temp_s0), f32 *, 0x18EC);
}
