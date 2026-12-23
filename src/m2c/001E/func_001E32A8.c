#include "common.h"
#include "m2c_macros.h"

u32 func_001E32A8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = arg1;
    return;
}
