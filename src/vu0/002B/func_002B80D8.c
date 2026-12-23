#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

u8 func_0029BDD8(s32, u32, s32, s32, f32);
u16 func_002AE690(s32, s32);
s128 func_002B3D88(s32, s32);

void func_002B80D8(void *arg0) {
    s32 value6;
    s128 value5;
    s32 value4;
    s128 value3;
    s32 value2;
    s16 value1;
    s128 temp_v0_2;

    value3 = (M2C_FIELD(arg0, s128 *, 0x8F0));
    M2C_FIELD(arg0, s128 *, 0x9A0) = (vec_with_y(((value3)), 0.0f));
    M2C_FIELD(arg0, f32 *, 0x944) = 0.0f;
    M2C_FIELD(arg0, u32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s32 *, 0x364) = -1;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    value6 = (s32) arg0;
    func_002AE690(value6, 5);
    func_0029BDD8((s32) arg0, 0xD, 1, 1, 1.3f);
    func_002B3D88((s32) arg0, 2);
}
