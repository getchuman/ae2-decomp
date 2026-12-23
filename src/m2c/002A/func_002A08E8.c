#include "common.h"
#include "m2c_macros.h"

void func_0029BDD8(s32, void *, s32, s32, f32);
extern f32 D_00530928;

void func_002A08E8(s32 arg0) {
    s32 value1;
    value1 = M2C_FIELD(arg0, s32 *, 0x97C);
    if (value1 == 0) {
        goto block_3;
    }
    if (2U > (u32) (M2C_FIELD(arg0, s32 *, 0x510) - 0xE2)) {
        goto block_3;
    }
    func_0029BDD8(arg0, 0xE, 1, 0, D_00530928);
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s32 *, 0x944) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
block_3:
    return;
}
