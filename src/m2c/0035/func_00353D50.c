#include "common.h"
#include "m2c_macros.h"

s8 func_00184BF0(s32);
u8 func_00353D28(s32, s32);

void func_00353D50(s32 arg0, s32 arg1) {
    s16 value1;
    func_00353D28(arg0, arg1);
    value1 = func_00184BF0(arg1);
    if (value1 == 0) {
        goto block_2;
    }
    M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(arg1, s32 *, 0x24) = 1;
    M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    M2C_FIELD(arg1, u32 *, 0x28) = 2;
    M2C_FIELD(arg1, u32 *, 0x30) = 0;
block_2:
    return;
}
