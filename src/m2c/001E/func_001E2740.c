#include "common.h"
#include "m2c_macros.h"

void func_001E2740(s32 arg0, s128 arg1, s32 arg2) {
    void *temp_a0;
    void *temp_v1;

    temp_a0 = arg0 + 0x30;
    temp_v1 = temp_a0 + (M2C_FIELD(temp_a0, s32 *, 0x80) << 5);
    M2C_FIELD(temp_v1, s32 *, 0x10) = arg2;
    M2C_FIELD(temp_v1, s128 *, 0) = arg1;
    M2C_FIELD(temp_a0, s32 *, 0x80) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x80) + 1);
}
