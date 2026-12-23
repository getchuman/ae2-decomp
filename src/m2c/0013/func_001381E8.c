#include "common.h"
#include "m2c_macros.h"

void func_001381E8(s32 arg0) {
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_v0;

    value1 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_v0 = 1 + value1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_v0;
    value3 = M2C_FIELD(arg0, s32 *, 0x28);
    value2 = value3;
    if (temp_v0 <= value2) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x28) = 0;
block_2:
    return;
}
