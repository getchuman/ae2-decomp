#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_0029B7B0(s32, s32, f32);
void func_002AC748(s32);
s128 func_002AE690(s32, s32);
s32 func_002AE758(s32, s32, f32);
s32 func_002B5930(s32);
void func_002C3F00(s32);
extern s32 D_003E01C4[];
extern M2C_UNK D_004D5320[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B6060(s32 arg0) {
    f32 temp_f2;
    f32 var_f0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = 1;
    if (!(M2C_MEMBER(arg0, f32 *, 0x524) >= 32.0f)) {
        var_s1 = 0;
    }
    var_s2 = 0;
    func_0029B7B0(arg0, 0xA, 0.93f);
    if (D_00535944 >= 1.0f) {
        if (vec_x(vec_dot(M2C_MEMBER(arg0, s128 *, 0x8E0), vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < func_001A2C40(0.8726645f)) {
            var_s2 = 1;
        }
    }
    temp_f2 = M2C_MEMBER(arg0, f32 *, 0x524);
    if ((temp_f2 >= 18.0f) && (temp_f2 <= 20.0f)) {
        var_f0 = 0.3f;
        M2C_MEMBER(arg0, f32 *, 0x534) = var_f0;
    } else {
        var_f0 = 1.0f;
        M2C_MEMBER(arg0, f32 *, 0x534) = var_f0;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
        func_002AE690(arg0, 6);
        func_002C3F00(0);
        M2C_MEMBER(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    if (var_s1 != 0) {
        if (D_00535940 > 0.0f) {
            func_002AE758(arg0, 8, 1.4f);
            return;
        }
        if (D_003E01C4[0] & 0xA00) {
            func_002AE758(arg0, 0, 1.4f);
            func_002AC748(arg0);
            return;
        }
        goto block_18;
    }
block_18:
    if (D_00535944 >= 1.0f) {
        M2C_MEMBER(arg0, s32 *, 0xC08) = (s32) (M2C_MEMBER(arg0, s32 *, 0xC08) + 1);
        if (D_00535959 != 0) {
            M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            goto block_21;
        }
        goto block_22;
    }
block_21:
    if (D_00535959 == 0) {
    block_22:
        if (D_00535944 >= 1.0f) {
            goto block_23;
        }
        goto block_27;
    }
block_23:
    if (var_s2 != 0) {
        if ((M2C_MEMBER(arg0, s32 *, 0xC08) >= 7) || ((u8) D_00535959 != 0)) {
            M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            func_002B5930(arg0);
        }
    } else {
    block_27:
        if ((temp_f2 > 28.0f) && (vec_is_nonzero(M2C_MEMBER(arg0, s128 *, 0xBF0)) != 0)) {
            func_002B5930(arg0);
        }
    }
}
