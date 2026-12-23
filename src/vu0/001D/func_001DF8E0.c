#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001DF8E0(s32 arg0) {
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;

    if (!(!(((M2C_FIELD(arg0, s32 *, 0))) >= 0))) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    goto block_3;
block_2:
    value2 = M2C_FIELD(arg0, s32 *, 4);
    value3 = M2C_FIELD(arg0, s32 *, 0);
    value4 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((value4) + random_below(value2 - (value3)));
block_3:
    M2C_FIELD(arg0, u32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return;
}
