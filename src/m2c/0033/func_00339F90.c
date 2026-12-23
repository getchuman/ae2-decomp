#include "common.h"
#include "m2c_macros.h"

void func_00339F90(s32 arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x3B8);
    M2C_FIELD(arg0, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2CC) & 0xDE800003);
    if (temp_a0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x3B8) = (s32) (temp_a0 - 1);
    }
}
