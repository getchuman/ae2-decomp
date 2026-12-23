#include "common.h"
#include "m2c_macros.h"

void func_00245A10(s32);
void func_00246628(s32);

void func_00245B50(s32 arg0, s32 arg1, s128 arg2) {
    if (arg1 != 0) {
        if (arg1 != 1) {
            goto block_3;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        goto block_8;
    block_3:
        return;
    }
block_6:
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_00246628(0);
    func_00245A10(arg0);
    return;
block_8:
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1D8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1D4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1D0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1CC) = 1.0f;
    return;
}
