#include "common.h"
#include "m2c_macros.h"

void func_00200270(s32);
void func_00345B60(s32);

void func_0033C1B8(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0xBC);
    if (temp_v0 == 0) {
        goto block_2;
    }
    func_00200270(temp_v0);
block_2:
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x260);
    if (temp_a0 >= 0) {
        goto block_4;
    }
    return;
block_4:
    if (M2C_FIELD(arg1, s32 *, 0x2E0) != 0) {
        goto block_8;
    }
    func_00345B60(temp_a0);
    return;
block_8:
    return;
}
