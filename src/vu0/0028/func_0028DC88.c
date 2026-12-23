#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001B9B30(s128, f32, f32);
s32 func_00342D70(s32);
s32 func_00347EA0(s32, s32);
s32 func_00348A68(s32);

void func_0028DC88(s32 arg0) {
    f32 temp_f0;
    s128 temp_s1;
    void *temp_s0;

    temp_s0 = arg0 + 0x50;
    temp_s1 = M2C_MEMBER(arg0, s128 *, 0x10);
    if (M2C_MEMBER(arg0, s8 *, 0x218) != 4) {
        temp_f0 = M2C_MEMBER(arg0, f32 *, 0x2F0) * 1.25f;
        mat_set_scale(0x70003250, temp_f0);
        mat_mul(0x70003210, arg0 + 0x190, 0x70003250);
        mat_copy_rows(temp_s0, 0x70003210);
        M2C_MEMBER(temp_s0, s32 *, 0x40) = (s32) M2C_MEMBER(arg0, s32 *, 0x204);
        M2C_MEMBER(temp_s0, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x20C);
        M2C_MEMBER(temp_s0, f32 *, 0x48) = (f32) M2C_MEMBER(arg0, f32 *, 0x1E8);
        M2C_MEMBER(temp_s0, s32 *, 0x4C) = 3;
        func_00342D70((s32) temp_s0);
        M2C_MEMBER(temp_s0, s32 *, 0x4C) = 4;
        func_00342D70((s32) temp_s0);
        M2C_MEMBER(temp_s0, s32 *, 0x4C) = 0;
        if (func_00347EA0(M2C_MEMBER(temp_s0, s32 *, 0x44), (s32) temp_s0) == 0) {
            func_00348A68((s32) temp_s0);
            func_001B9B30(temp_s1, 5.9999996f, 20.0f);
        }
    }
}
