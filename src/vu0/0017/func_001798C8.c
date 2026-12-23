#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0013E848(s32, s128);
s32 func_0013ED58(s32);
s8 func_0013EDA0(s32);
f32 func_00367970(f32);
f32 func_00367A48(f32);

void func_001798C8(s32 arg0) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0xD18) * 0.5f;
    temp_f21 = func_00367A48(temp_f20) * M2C_FIELD(arg0, f32 *, 0xD1C);
    func_0013E848((arg0 + 0x5E0), vec_normalize(vec_set(temp_f21, 1.0f, func_00367970(temp_f20) * M2C_FIELD(arg0, f32 *, 0xD1C), 0.0f)));
    M2C_FIELD(arg0, s32 *, 0xD18) = (s32) (M2C_FIELD(arg0, s32 *, 0xD18) + 1);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD1C) - 0.04f;
    M2C_FIELD(arg0, f32 *, 0xD1C) = temp_f0;
    if (!(temp_f0 <= 0.0f)) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0xD1C) = 0.0f;
block_2:
    if (func_0013ED58((arg0 + 0x5E0)) == 0) {
        goto block_5;
    }
    func_0013EDA0((arg0 + 0x5E0));
    return;
block_5:
    return;
}
