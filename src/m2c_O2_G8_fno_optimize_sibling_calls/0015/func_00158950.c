#include "common.h"
#include "m2c_macros.h"

void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);

void func_00158950(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s128 temp_a1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v1 == 9) {
        goto block_11;
    }
    if (temp_v1 == 0xA) {
        goto block_11;
    }
    if (temp_v1 == 0xC) {
        goto block_11;
    }
    if ((u32) (arg1 - 0x1F) >= 2U) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0x418) = 0;
    goto block_7;
block_6:
    M2C_FIELD(arg0, s32 *, 0x418) = 1;
block_7:
    temp_a1 = M2C_FIELD(((arg1 * 0x10) + arg0), s128 *, 0x60);
    if (arg3 == 0) {
        goto block_10;
    }
    func_00137CF8(M2C_FIELD(arg0, s32 *, 0), temp_a1, arg2, arg3);
    return;
block_10:
    boss_set_motion(M2C_FIELD(arg0, s32 *, 0), temp_a1, arg2);
block_11:
    return;
}
