#include "common.h"
#include "m2c_macros.h"

f32 func_00138518(s32);
void func_00139980(s32);
void func_0017CA68(s32, s32);

void func_00161348(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    if ((u32) (M2C_FIELD(arg0, s32 *, 4) - 2) >= 4U) {
        goto block_9;
    }
    if (M2C_FIELD(arg0, f32 *, 0x14C) < func_00138518(temp_s1)) {
        goto block_3;
    }
    goto block_7;
block_3:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x814) + 1;
    M2C_FIELD(arg0, s32 *, 0x814) = temp_v0;
    if (temp_v0 < M2C_FIELD(arg0, s32 *, 0x138)) {
        goto block_9;
    }
    M2C_FIELD(arg0, s32 *, 0x810) = 0;
    return;
block_7:
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x810) + 1;
    M2C_FIELD(arg0, s32 *, 0x814) = 0;
    M2C_FIELD(arg0, s32 *, 0x810) = temp_v0_2;
    if (temp_v0_2 < M2C_FIELD(arg0, s32 *, 0x130)) {
        goto block_9;
    }
    M2C_FIELD(arg0, s32 *, 0x810) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 7;
    func_00139980(temp_s1);
    func_0017CA68(arg0 + 4, 8);
block_9:
    return;
}
