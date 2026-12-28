#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;
void func_001B9B30(s128, f32, f32);
void func_001C9108(s32, f32);
void func_001C91E8(s32, f32);
void func_001C9AF0(s32, s128, s128);
s32 func_00342D70(s32);
s32 func_00347EA0(s32, s32);
s32 func_00348A68(s32);

void func_00288C48(s32 arg0) {
    s32 temp_s0 = arg0 + 0x50;
    s32 kind;
    f32 size;

    if (M2C_FIELD(arg0, s8 *, 0x218) != 4) {
    kind = M2C_FIELD(arg0, s32 *, 0x210);
    if (kind == 0) {
        mat_set_scale(0x70003210, 3.0f);
    } else {
        size = 0.8f;
        if (kind != 1) {
            size = 0.5f;
        }
        mat_identity((void *) 0x70003210);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_set(0.0f, -4.9999996f, 0.0f, 1.0f);
        func_001C91E8(0x70003290, -0.78539801f);
        func_001C9108(0x70003250, 1.5707961f);
        mat_mul(0x70003290, 0x70003290, 0x70003210);
        mat_mul(0x70003250, 0x70003250, 0x70003290);
        mat_set_scale(0x70003210, size);
        mat_mul(0x70003210, 0x70003210, 0x70003250);
    }
    func_001C9AF0(0x70003250, vec_normalize(M2C_MEMBER(arg0, s128 *, 0x3F0)), vec_axis_y());
    mat_mul(0x70003210, 0x70003250, 0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_add_xyz(M2C_MEMBER((void *)0x70003000, s128 *, 0x240), M2C_MEMBER(arg0, s128 *, 0x330));
    mat_copy(temp_s0, 0x70003210);
    M2C_FIELD(temp_s0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x204);
    M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x20C);
    M2C_FIELD(temp_s0, s32 *, 0x4C) = 3;
    func_00342D70(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x4C) = 4;
    func_00342D70(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x4C) = 0;
    if (func_00347EA0(M2C_FIELD(temp_s0, s32 *, 0x44), temp_s0) == 0) {
        func_00348A68(temp_s0);
        func_001B9B30(M2C_MEMBER(arg0, s128 *, 0x330), 1.9999999f, 40.0f);
    }
    }
}
