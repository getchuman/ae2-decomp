#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3700(s32, f32);
s128 func_002B3D88(s32, s32);

void func_002AE4A0(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0x75) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    return;
block_3:
    if (temp_v1 == 0x77) {
        goto block_5;
    }
    goto block_8;
block_5:
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) * 0.6f);
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) * 0.6f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    func_00272058(0xD, 0.8f, 14.0f, M2C_FIELD(arg0, f32 *, 0x9A4));
    func_002B3D88(arg0, 0);
    func_001B79C0(0x71);
    func_001B79C0(0xD3);
    return;
block_8:
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 9) {
        goto block_11;
    }
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x570) = 0;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) * 0.9f);
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) * 0.9f);
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    func_0029BC90(arg0, 0x77, 2, 1.0f);
    func_00272058(0xD, 0.8f, 14.0f, 0.0f);
    func_002B3D88(arg0, 0);
    func_001B79C0(0x71);
    func_001B79C0(0xD3);
    func_002B3700(arg0, 0.9f);
    return;
block_11:
    return;
}
