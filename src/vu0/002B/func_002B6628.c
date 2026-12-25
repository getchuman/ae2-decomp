#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_0029B688(s32, s128, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002B43A8(s32, f32, f32);
void func_002B5560(s32);
void func_002C3F00(s32);
extern f32 D_00535944;

void func_002B6628(s32 arg0) {
    f32 temp_f3;
    f32 var_f2;
    s32 temp_v1;
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
        if ((temp_v1 == 0x96) && (D_00535944 == 0.0f)) {
            func_0029BDD8(arg0, 0x97, 1, 4, -0.25f);
        } else if (temp_v1 == 0x97) {
            func_002C3F00(0);
            M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x510) == 0x96) && (M2C_FIELD(arg0, f32 *, 0x8A4) <= (M2C_FIELD(arg0, f32 *, 0xD24) - 35.0f))) {
        func_0029BDD8(arg0, 0x97, 1, 4, -0.25f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) >= 30.0f) {
        M2C_FIELD(arg0, f32 *, 0x530) = (f32) 0.03f;
    }
    func_0029B688(arg0, M2C_FIELD(arg0, s128 *, 0xBE0), 0.35430176f);
    func_002B5560(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0x96) {
        if (M2C_FIELD(arg0, f32 *, 0x524) >= 27.0f) {
            temp_f3 = M2C_FIELD(arg0, f32 *, 0x9A4);
            var_f2 = 6.4999996f;
            if (temp_f3 < 0.0f) {
                var_f2 *= 1.0f - (temp_f3 * -0.16666668f);
            }
            var_f2 = float_clamp(var_f2, 1.7499999f, 6.4999996f);
            func_002B43A8(arg0, var_f2 * 0.8f, var_f2);
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) <= 27.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
}
