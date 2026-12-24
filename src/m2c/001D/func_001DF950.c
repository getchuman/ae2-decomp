#include "common.h"
#include "m2c_macros.h"

void func_001DF950(s32 arg0, f32 fparg0) {
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_v0;
    s32 temp_v1;

    value2 = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_v0 = value2;
    if (temp_v0 > 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_v0 - 1);
    return;
block_4:
    if (M2C_FIELD(arg0, f32 *, 0x14) > fparg0) {
        goto block_12;
    } else {
        if (!(M2C_FIELD(arg0, f32 *, 0x10) > fparg0)) {
            goto block_13;
        } else {
            value3 = M2C_FIELD(arg0, s32 *, 0x18);
            temp_v1 = value3;
        }
        if (0 >= temp_v1) {
            goto block_11;
        }
        value4 = M2C_FIELD(arg0, s32 *, 0xC);
        value1 = value4;
        if (temp_v1 >= value1) {
            goto block_9;
        } else {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
        }
    }
block_9:
    M2C_FIELD(arg0, u32 *, 0x18) = (temp_v1 - 1);
    return;
block_11:
    if (temp_v1 != 0) {
        goto block_13;
    }
block_12:
    M2C_FIELD(arg0, s32 *, 0x20) = 2;
block_13:
    return;
}
