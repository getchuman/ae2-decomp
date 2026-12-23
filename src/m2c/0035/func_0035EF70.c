#include "common.h"
#include "m2c_macros.h"

s32 func_00184BF0(s32);
s32 func_0035EF48(s32, s32);

void func_0035EF70(s32 arg0, s32 arg1) {
    func_0035EF48(arg0, arg1);
    if (0 == func_00184BF0(arg1)) {
        goto block_3;
    }
    if (0 != M2C_FIELD(arg1, s32 *, 0x24)) {
        goto block_3;
    }
    M2C_FIELD(arg1, s32 *, 0x24) = 1;
    M2C_FIELD(arg1, s32 *, 0x3C) = M2C_FIELD(arg1, s32 *, 0x30) = 0;
    M2C_FIELD(arg1, u32 *, 0x28) = 2;
    M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
block_3:
    return;
}
