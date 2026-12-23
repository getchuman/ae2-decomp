#include "common.h"
#include "m2c_macros.h"

void func_001A87E0(void *arg0, s32 arg1) {
    s32 temp_a3;
    s32 temp_a4;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a3 = M2C_FIELD(arg0, s32 *, 0x50008);
    temp_a4 = M2C_FIELD(arg0, s32 *, 0x50004);
    temp_v0 = temp_a3 - temp_a4;
    temp_v0_2 = (arg1 < temp_v0) ? arg1 : temp_v0;
    M2C_FIELD(arg0, s32 *, 0x50000) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x50000) + temp_v0_2) % temp_a3);
    M2C_FIELD(arg0, s32 *, 0x50004) = (s32) (temp_a4 + temp_v0_2);
}
