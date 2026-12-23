#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_0029B688(s32, s128, f32);
void func_0029B7B0(s32, s32, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AC748(s32);
s128 func_002AE690(s32, s32);
s32 func_002AE758(s32, s32, f32);
void func_002B4390(s32, f32);
void func_002B5368(s32);
void func_002B5560(s32);
void func_002C3F00(s32);
extern s32 D_003E01C4[];
extern M2C_UNK D_004D5548[];
extern M2C_UNK D_004D5570[];
extern M2C_UNK D_004D5598[];
extern M2C_UNK D_004D55C0[];
extern f32 D_00535940;
extern f32 D_00535944;

void func_002B6338(s32 arg0) {
    s8 *var_s1;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x510);
    var_s1 = (void *)D_004D5548;
    if (temp_a0 == 0x8D) {
        goto block_5;
    }
    var_s1 = (void *)D_004D5570;
    if (temp_a0 == 0x8E) {
        goto block_5;
    }
    if (temp_a0 != 0x8F) {
        goto block_4;
    }
    var_s1 = (void *)D_004D5598;
    goto block_5;
block_4:
    var_s1 = (void *)D_004D55C0;
block_5:
    func_002B5560(arg0);
    func_0029B688(arg0, M2C_FIELD(arg0, s128 *, 0xBE0), 0.3490658f);
    func_0029B7B0(arg0, 5, 0.96f);
    if (M2C_FIELD(arg0, s8 *, 0x538) == 0) {
        goto block_8;
    }
    func_002AE690(arg0, 6);
    func_002C3F00(0);
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    return;
block_8:
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x52C);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x524);
    if (!((temp_f3 - 20.0f) <= temp_f2)) {
        goto block_16;
    }
    if (!(D_00535940 > 0.0f)) {
        goto block_12;
    }
    func_002AE758(arg0, 8, 1.4f);
    return;
block_12:
    if (!(D_003E01C4[0] & 0xA00)) {
        goto block_15;
    }
    func_002AE758(arg0, 0, 1.4f);
    func_002AC748(arg0);
    return;
block_15:
block_16:
    if (D_00535944 >= 1.0f) {
        goto block_18;
    }
    goto block_24;
block_18:
    if ((temp_f3 - 25.0f) <= temp_f2) {
        goto block_21;
    }
    goto block_24;
block_21:
    func_0029BDD8(arg0, 0x8C, 1, 4, 1.0f);
    func_002B5368(arg0);
    return;
block_24:
    if (M2C_FIELD(arg0, s32 *, 0xA68) >= 9) {
        goto block_26;
    }
    M2C_FIELD(arg0, f32 *, 0x534) = -0.04f;
    goto block_27;
block_26:
    M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
block_27:
    ;
    if (!(M2C_FIELD(var_s1, f32 *, 0xC) <= temp_f2)) {
        goto block_30;
    }
    if (!(temp_f2 < M2C_FIELD(var_s1, f32 *, 0x10))) {
        goto block_30;
    }
    func_002B4390(arg0, 5.4999996f);
    M2C_FIELD(arg0, f32 *, 0x888) = (f32) 8.2499991f;
block_30:
    M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    if (M2C_FIELD(arg0, s8 *, 0x10C1) != 0 && --M2C_FIELD(arg0, s8 *, 0x10C1) <= 0) {
        func_001B79C0(0x1807);
    }
}
