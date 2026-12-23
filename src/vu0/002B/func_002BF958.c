#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0029BBC8(s32, s32);
void func_0029BDD8(s32, u16, s32, s32, f32);
s32 func_002AFAE8(s32, s32);
s128 func_002B3D88(s32, s32);

s32 func_002BF958(s32 arg0) {
    s128 temp_v0;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x364);
    M2C_FIELD(arg0, s128 *, 0x9A0) = vec_with_y((M2C_FIELD(arg0, s128 *, 0x8F0)), 0.0f);
    M2C_FIELD(arg0, f32 *, 0x944) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    if (0x26 == temp_s1) {
        func_002AFAE8(arg0, 2);
        M2C_FIELD(arg0, s32 *, 0x364) = temp_s1;
        goto block_3;
    } else {
        goto block_2;
    }
block_2:
    M2C_FIELD(arg0, s32 *, 0x364) = -1;
    func_0029BBC8(arg0, 0x25);
    func_0029BDD8(arg0, 0xD, 1, 1, 1.3f);
block_3:
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    func_002B3D88(arg0, 2);
    return;
}
