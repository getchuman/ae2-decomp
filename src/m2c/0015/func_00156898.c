#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_00156898(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_v1 == 0) {
        goto block_7;
    }
    if (temp_v1 == 0xA) {
        goto block_7;
    }
    if (temp_v1 != 4) {
        goto block_5;
    }
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x450);
    if (temp_v1_2 == 1) {
        goto block_7;
    }
    if (temp_v1_2 == 3) {
        goto block_7;
    }
block_5:
    func_0013B4C0(arg0, 4);
    func_0013B5F0(arg0, M2C_FIELD(arg1, f32 *, 0x14));
    func_0013B5E8(arg0, M2C_FIELD(arg1, f32 *, 0x10));
    return;
block_7:
    return;
}
