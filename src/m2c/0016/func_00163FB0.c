#include "common.h"
#include "m2c_macros.h"

void boss_set_motion(s32, s128, s32);

void func_00163FB0(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0);
    if (arg1 == 1) {
        boss_set_motion(temp_a0, M2C_FIELD(arg0, s128 *, 0x90), 1);
    } else {
        boss_set_motion(temp_a0, M2C_FIELD(arg0, s128 *, 0xA0), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x18C) = 1;
}
