#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
void func_002710C8(s32, s32, s128);
s32 func_002711F0(void);
s32 func_002C3218(void);
s32 func_002C3258(s32);
s32 func_002C3A50(void);

typedef struct { u8 p0[0x10]; f32 f10; f32 f14; u8 p1[0x18]; f32 f30; u8 p2[0x3C]; f32 f70; } T003E01C0;
extern T003E01C0 D_003E01C0;
typedef struct { u8 p0[0x1C]; f32 f1C; f32 f20; u8 p1[0x3C]; s32 f60; s32 f64; f32 f68; u8 p2[0x64]; s8 fD0; } T004D08F0;
extern T004D08F0 D_004D08F0;
extern f32 D_004D090C[];

static inline f32 pick(f32 x) {
    if (x < 1.0f) {
        if (0.8f < x) {
            return 0.4f;
        }
        return 0.2f;
    }
    return 1.0f;
}
void func_00273378(s32 arg0) {
    s8 *var_v1;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f3;
    s128 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_v0;

    temp_v0 = func_002C3258(0);
    temp_f20 = (2.0f * M2C_MEMBER(temp_v0, f32 *, 0x430)) - 1.0f;
    temp_f21 = (2.0f * M2C_MEMBER(temp_v0, f32 *, 0x434)) - 1.0f;
    M2C_MEMBER(arg0, f32 *, 0x1E8) = (f32) (D_004D090C[0] * 0.26179934f * temp_f20);
    temp_v0_2 = vec_sub(M2C_MEMBER(arg0, s128 *, 0x90), M2C_MEMBER(arg0, s128 *, 0x150));
    M2C_MEMBER(arg0, f32 *, 0x1EC) = (f32) (D_004D08F0.f20 * float_clamp((vec_x(vec_length(vec_with_y(temp_v0_2, 0.0f))) - 10.0f) * 0.033333332f * 1.9999999f, 0.05f, 1.4999999f) * temp_f21);
    if (M2C_MEMBER(arg0, s32 *, 0x60) != 0) {
        goto block_5;
    }
    if (D_003E01C0.f30 != 0.0f) {
        goto block_5;
    }
    if (D_003E01C0.f70 != 0.0f) {
        goto block_5;
    }
    D_004D08F0.f64 = 0;
    if (D_004D08F0.f60 >= 0x64) {
        goto block_7;
    }
    D_004D08F0.f60 = (s32) (D_004D08F0.f60 + 1);
    goto block_7;
block_5:
    D_004D08F0.f60 = 0;
    if (D_004D08F0.f64 >= 0x28) {
        goto block_7;
    }
    D_004D08F0.f64 = (s32) (D_004D08F0.f64 + 1);
block_7:
    if (M2C_MEMBER(arg0, s32 *, 0x60) != 0) {
        goto block_11;
    }
    if (func_002C3218() == 0x30) {
        goto block_10;
    }
    if (func_002C3A50() == 0) {
        goto block_11;
    }
block_10:
    D_004D08F0.f64 = 0;
    D_004D08F0.f60 = 0;
block_11:
    D_004D08F0.f68 = 0.0f;
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x60) != 0) {
        goto block_54;
    }
    if (func_002C3A50() == 0) {
        goto block_14;
    }
    if (func_002711F0() == 0) {
        goto block_54;
    }
block_14:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) == 0) {
        goto block_16;
    }
    if (!(M2C_MEMBER(&D_003B20A0, s32 *, 0x64) & 0x40)) {
        goto block_54;
    }
block_16:
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x74);
    M2C_MEMBER(arg0, f32 *, 0x1E8) = (f32) (D_004D08F0.f1C * 0.026179934f * temp_f20);
    M2C_MEMBER(arg0, f32 *, 0x1EC) = (f32) (D_004D08F0.f20 * 1.9999999f * temp_f21);
    if (temp_v1 == 0x9E) {
        goto block_21;
    }
    if (temp_v1 == 0xA2) {
        goto block_21;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x70) == 0x1F) {
        goto block_20;
    }
    goto block_39;
block_20:
block_21:
    var_f1 = D_003E01C0.f30;
    if (M2C_MEMBER(arg0, f32 *, 0x1E8) != 0.0f) {
        goto block_23;
    }
    if (M2C_MEMBER(arg0, f32 *, 0x1EC) == 0.0f) {
        goto block_24;
    }
block_23:
    var_f1 = 1.0f;
block_24:
    var_f3 = pick(var_f1);
    temp_f0 = D_004D08F0.f1C + D_003E01C0.f10;
    D_004D08F0.f1C = temp_f0;
    M2C_MEMBER(arg0, f32 *, 0x1E8) = temp_f0;
    temp_f0_2 = D_004D08F0.f20 + D_003E01C0.f14;
    D_004D08F0.f20 = temp_f0_2;
    M2C_MEMBER(arg0, f32 *, 0x1EC) = temp_f0_2;
    temp_f2 = M2C_MEMBER(arg0, f32 *, 0x1E8);
    if (float_abs(temp_f2) < 0.4f) {
        goto block_32;
    }
    goto block_34;
block_32:
    M2C_MEMBER(arg0, f32 *, 0x1E8) = 0.0f;
    goto block_35;
block_34:
    M2C_MEMBER(arg0, f32 *, 0x1E8) = (f32) (temp_f2 * var_f3);
block_35:
    if (!(float_abs(M2C_MEMBER(arg0, f32 *, 0x1EC)) < 0.4f)) {
        goto block_37;
    }
    M2C_MEMBER(arg0, f32 *, 0x1EC) = 0.0f;
block_37:
    M2C_MEMBER(arg0, f32 *, 0x1E8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x1E8) * (((2.0f * M2C_MEMBER(temp_v0, f32 *, 0x424)) - 1.0f) * -0.026179934f));
    M2C_MEMBER(arg0, f32 *, 0x1EC) = 0.0f;
    goto block_44;
block_39:
    if (M2C_MEMBER(arg0, s32 *, 0x60) != 2) {
        goto block_44;
    }
    if (!(0.3f < float_abs(D_003E01C0.f10))) {
        goto block_42;
    }
    D_004D08F0.f1C = (f32) D_003E01C0.f10;
    M2C_MEMBER(arg0, f32 *, 0x1E8) = (f32) (D_003E01C0.f10 * -0.031415921f * temp_f20);
block_42:
    if (!(0.3f < float_abs(D_003E01C0.f14))) {
        goto block_44;
    }
    D_004D08F0.f20 = (f32) D_003E01C0.f14;
    M2C_MEMBER(arg0, f32 *, 0x1EC) = (f32) (D_003E01C0.f14 * 1.2f * temp_f21);
block_44:
    temp_f0_3 = M2C_MEMBER(arg0, f32 *, 0x1E8);
    if (temp_f0_3 == 0.0f) {
        goto block_46;
    }
    D_004D08F0.f68 = temp_f0_3;
    D_004D08F0.f64 = 0x28;
    D_004D08F0.f60 = 0;
    D_004D08F0.fD0 = 0;
block_46:
    if (M2C_MEMBER(arg0, f32 *, 0x1EC) == 0.0f) {
        goto block_48;
    }
    M2C_MEMBER(arg0, s32 *, 0x208) = 0;
    D_004D08F0.fD0 = 0;
block_48:
    if (M2C_MEMBER(arg0, f32 *, 0x1E8) != 0.0f) {
        goto block_50;
    }
    if (M2C_MEMBER(arg0, f32 *, 0x1EC) == 0.0f) {
        goto block_54;
    }
block_50:
    if (M2C_MEMBER(arg0, s8 *, 0x20C) != 0) {
        goto block_54;
    }
    temp_v1_2 = M2C_MEMBER(arg0, s32 *, 0x70);
    if (temp_v1_2 == 0x11) {
        goto block_54;
    }
    if (temp_v1_2 == 0x12) {
        goto block_54;
    }
    func_002710C8(M2C_MEMBER(arg0, s32 *, 0x58), 1, M2C_MEMBER(arg0, s128 *, 0x90));
block_54:
    return;
}
