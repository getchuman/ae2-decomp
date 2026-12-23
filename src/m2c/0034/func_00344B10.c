#include "common.h"
#include "m2c_macros.h"

s64 func_00344AF0(s32);

void func_00344B10(s32 arg0, s128 arg1, s32 arg2) {
    M2C_FIELD(arg0, s128 *, 0) = arg1;
    if (arg2 == -1) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
block_2:
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s64 *, 0x28) = 0;
    M2C_FIELD(arg0, u32 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    func_00344AF0(arg0 + 0x30);
    return;
}
