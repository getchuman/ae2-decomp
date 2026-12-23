#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00200270();
M2C_UNK func_00209680();

void func_001D4008(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_v0 != 0) {
        func_00200270(temp_v0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_a0 != 0) {
        func_00209680(temp_a0);
    }
    temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_a0_2 != 0) {
        func_00209680(temp_a0_2);
    }
}
