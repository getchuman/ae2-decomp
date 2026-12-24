#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_0029B688(s32, s128, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002B43A8(s32, f32, f32);
void func_002B4E88(s32, s32, f32, f32, s128, s128);
void func_002B95F8(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;

void func_002BA7B0(s32 arg0) {
    f32 temp_f13;
    f32 temp_f2;
    f32 var_f12;

    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x510) == 0x81) {
            if (D_00535944 == 0.0f) {
                func_0029BDD8(arg0, 0x82, 1, 4, -0.25f);
                M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
            }
            goto block_5;
        }
    } else {
    block_5:
        if ((M2C_FIELD(arg0, s32 *, 0x510) == 0x81) && (M2C_FIELD(arg0, f32 *, 0x8A4) <= (M2C_FIELD(arg0, f32 *, 0xC48) - 35.0f))) {
            func_0029BDD8(arg0, 0x82, 1, 4, -0.25f);
            M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x510) == 0x82) {
        return;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x524);
    M2C_FIELD(arg0, s8 *, 0xC4C) = 0;
    if (temp_f2 >= 26.0f) {
        var_f12 = 4.4999996f;
        if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
            var_f12 = 3.3999997f;
        }
        temp_f13 = var_f12 * 1.4f;
        if (temp_f2 < 26.5f) {
            var_f12 = 0.1f;
        }
        func_002B43A8(arg0, var_f12, temp_f13);
        M2C_FIELD(arg0, f32 *, 0xC30) = float_min(M2C_FIELD(arg0, f32 *, 0xC30) + 0.2f, 0.3f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) <= 27.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
    func_002B4E88(arg0, (M2C_FIELD(arg0, s8 *, 0x538) * 6) + 6, 22.0f, 999.0f, vec_words(0x1E, 0x32, 0xF8, 0xB4), vec_words(0x50, 0x1E, 0x96, 0x46));
    if ((M2C_FIELD(arg0, s32 *, 0x510) == 0x81) && ((M2C_FIELD(arg0, f32 *, 0x528) + 2.0f) < M2C_FIELD(arg0, f32 *, 0x524))) {
        if (D_00535944 < 0.5f) {
            if (M2C_FIELD(arg0, s8 *, 0xC4C) == 0) {
                M2C_FIELD(arg0, s8 *, 0xC4C) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0xC4C) = 0;
            }
        }
        if ((D_00535944 >= 1.0f) && (M2C_FIELD(arg0, s8 *, 0xC4C) == 1)) {
            M2C_FIELD(arg0, s8 *, 0xC4C) = 2;
            M2C_FIELD(arg0, s128 *, 0xBF0) = vec_normalize(M2C_FIELD((void *)D_004D5320, s128 *, 0));
        }
    }
    func_0029B688(arg0, M2C_FIELD(arg0, s128 *, 0xBE0), 0.3490658f);
    if ((M2C_FIELD(arg0, s8 *, 0x10C0) == 0) && (M2C_FIELD(arg0, f32 *, 0x524) >= 4.0f)) {
        M2C_FIELD(arg0, s8 *, 0x10C0) = 1;
        func_001B79C0(0x800);
    }
    func_002B95F8(arg0);
}
