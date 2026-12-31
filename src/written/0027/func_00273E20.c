#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "camera.h"
#include "version.h"

f32 float_atan(f32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);
void func_002710C8(s32, s32, s128);
s32 player_first(void);
s32 player_get(s32);

extern f32 D_003E0230[];
extern M2C_UNK D_004D0A70[];

void func_00273E20(s32 arg0) {
    VecUnion hit;
    VecUnion normal;
    s32 limit;
    f32 divisor;
    f32 mult;
    f32 base;
    s32 amount;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0_3;
    f32 var_f1;
    f32 var_f20;
    f32 var_f2;
    s128 temp_v0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_s2 = player_get(0);
    temp_s1 = M2C_MEMBER(arg0, s32 *, 0x70);
    if (M2C_MEMBER(arg0, s32 *, 0x60) != 2) {
        goto block_4;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x5C) >= 4) {
        goto block_4;
    }
    if (map_hit_line(M2C_MEMBER(arg0, s128 *, 0x150), M2C_MEMBER(arg0, s128 *, 0x160), (s128 *)&hit, (s128 *)&normal, 5, 0) == 0) {
        goto block_4;
    }
    temp_f0 = *(f32 *) ((void *)D_004D0A70 + (int_min(M2C_MEMBER(arg0, s32 *, 0x5C), 3) * 4));
    M2C_MEMBER(arg0, s8 *, 0x1F0) = 1;
    M2C_MEMBER(arg0, f32 *, 0x218) = temp_f0;
    M2C_MEMBER(arg0, f32 *, 0x214) = temp_f0;
block_4:
    if (M2C_MEMBER(arg0, s8 *, 0x20C) == 0) {
        goto block_8;
    }
    temp_v0 = vec_sub(M2C_MEMBER(arg0, s128 *, 0x110), M2C_MEMBER(arg0, s128 *, 0x90));
    if (!(M2C_MEMBER(temp_s2, f32 *, 0x438) <= vec_x(vec_length(vec_with_y(temp_v0, 0.0f))))) {
        goto block_7;
    }
    func_002710C8(M2C_MEMBER(arg0, s32 *, 0x58), 0, (s128) 0);
    goto block_8;
block_7:
    D_004D08F0.unk60 = 0;
    D_004D08F0.unk64 = 0;
block_8:
    temp_f20 = -M2C_MEMBER(arg0, f32 *, 0xA8);
    temp_f21 = M2C_MEMBER(arg0, f32 *, 0xA0);
    if (temp_f20 != 0.0f) {
        goto block_11;
    }
    var_f1 = 1.5707963f;
    if (!(temp_f21 < 0.0f)) {
        goto block_17;
    }
    var_f1 = -1.5707963f;
    goto block_17;
block_11:
    var_f1 = float_atan(temp_f21 / temp_f20);
    if (!(temp_f20 < 0.0f)) {
        goto block_16;
    }
    if (temp_f21 < 0.0f) {
        var_f1 += -3.1415926f;
    } else {
        var_f1 += 3.1415926f;
    }
block_16:
block_17:
    M2C_MEMBER(arg0, f32 *, 0x218) = var_f1;
    temp_f0_2 = (M2C_MEMBER(arg0, f32 *, 0x214) - var_f1) + 6.2831851f;
    temp_f1 = float_mod(temp_f0_2, 6.2831851f);
    M2C_MEMBER(arg0, f32 *, 0x21C) = temp_f1;
    if (!(3.1415926f < temp_f1)) {
        goto block_19;
    }
    M2C_MEMBER(arg0, f32 *, 0x21C) = (f32) (temp_f1 - 6.2831851f);
block_19:
    temp_v1 = M2C_MEMBER(arg0, s32 *, 0x7C);
    if (temp_v1 < 0) {
        goto block_41;
    }
    var_f2 = 0.75f;
    if (temp_v1 == 1) {
        var_f2 = float_abs(M2C_MEMBER(arg0, f32 *, 0x68)) * 0.19998f + 0.8f;
    } else if (temp_v1 == 3) {
        var_f2 = float_abs(M2C_MEMBER(arg0, f32 *, 0x68)) * 0.01998f + 0.98f;
    } else if (temp_v1 == 4) {
        var_f2 = float_abs(M2C_MEMBER(arg0, f32 *, 0x68)) * 0.04998f + 0.95f;
    } else if (temp_v1 == 2) {
        var_f2 = 0.98f;
        if (D_003E0230[0] > 0.0f) {
            var_f2 = 0.85f;
        }
    }
block_32:
    temp_a1 = D_004D08F0.unk64;
    if (temp_a1 != 0) {
        goto block_34;
    }
    temp_a2 = D_004D08F0.unk60;
    goto block_37;
block_34:
    if (D_004D08F0.unk68 != 0.0f) {
        goto block_49;
    }
    var_f0_3 = M2C_MEMBER(arg0, f32 *, 0x21C) * var_f2;
    goto block_47;
block_37:
    if (temp_a2 < FRAMES(0x1E)) {
        goto block_49;
    }
    if (!(-0.898794f < M2C_MEMBER(arg0, f32 *, 0x68))) {
        goto block_49;
    }
    M2C_MEMBER(arg0, f32 *, 0x21C) = (f32) (M2C_MEMBER(arg0, f32 *, 0x21C) * (((f32) int_clamp(FRAMES(0x1E) + 0x1E - temp_a2, temp_a1, 0x1E) * EUROPE(0.015000046f, 0.020000041f) * 0.033333332f) + EUROPE(0.985f, 0.98f)));
    goto block_48;
block_41:
    if (M2C_MEMBER(arg0, s32 *, 0x60) == 2) {
        goto block_49;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x140) == 0) {
        goto block_49;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x13C) != 3) {
        goto block_49;
    }
    if (M2C_MEMBER(arg0, f32 *, 0x1E8) != 0.0f) {
        goto block_49;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x20C) != 0) {
        goto block_49;
    }
    var_f0_3 = M2C_MEMBER(arg0, f32 *, 0x21C);
    var_f1 = 0.97f;
    var_f0_3 *= var_f1;
block_47:
    M2C_MEMBER(arg0, f32 *, 0x21C) = var_f0_3;
block_48:
block_49:
    temp_a1_2 = D_004D08F0.unk64;
    if (temp_a1_2 != 0) {
        goto block_51;
    }
    temp_a2_2 = D_004D08F0.unk60;
    goto block_67;
block_51:
    if (M2C_MEMBER(temp_s2, s32 *, 0x97C) != 0) {
        goto block_70;
    }
    if (temp_s1 == 0x14) {
        goto block_70;
    }
    if (temp_s1 == 0x15) {
        goto block_70;
    }
    if (temp_s1 == 0x16) {
        goto block_70;
    }
    if (temp_s1 == 0x17) {
        goto block_70;
    }
    if (D_004D08F0.unk68 != 0.0f) {
        goto block_70;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x130) < 0x29) {
        goto block_70;
    }
    var_f20 = (float_abs(M2C_MEMBER(arg0, f32 *, 0x68)) * 0.025f) + 0.975f;

    if (M2C_MEMBER(arg0, s32 *, 0x64) != player_first()) {
        goto block_63;
    }
    temp_f0_3 = M2C_MEMBER(arg0, f32 *, 0x68);
    if (temp_f0_3 > 0.0f) {
        goto block_62;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x140) == 0) {
        goto block_65;
    }
block_62:
    var_f20 = float_min((float_abs(temp_f0_3) * 0.009f) + 0.977f, 1.0f);
    goto block_65;
block_63:
    temp_f0_3 = M2C_MEMBER(arg0, f32 *, 0x68);
    if (!(temp_f0_3 > 0.0f)) {
        goto block_65;
    }
    var_f20 = (float_abs(temp_f0_3) * 0.02998f) + 0.97f;
block_65:
    temp_f1_2 = (M2C_MEMBER(arg0, f32 *, 0x224) * 0.93f) + (float_clamp(var_f20, 0.9f, 1.0f) * 0.07f);
    M2C_MEMBER(arg0, f32 *, 0x224) = temp_f1_2;
    M2C_MEMBER(arg0, f32 *, 0x21C) = (f32) (M2C_MEMBER(arg0, f32 *, 0x21C) * float_min(temp_f1_2 + float_clamp((M2C_MEMBER(arg0, f32 *, 0x1D8) - 60.0f) * 0.016666666f * 0.02f, 0.0f, 0.1f), 1.0f));
    goto block_70;
block_67:
    if (temp_a2_2 < FRAMES(0x1E)) {
        goto block_70;
    }
    if (!(-0.898794f < M2C_MEMBER(arg0, f32 *, 0x68))) {
        goto block_70;
    }
    /* matching device: the bound is in a variable, so that it is converted at run time as in the game. */
    limit = FRAMES_DOWN(27);

    amount = int_clamp(FRAMES_DOWN(0x39) - temp_a2_2, temp_a1_2, limit);
    mult = EUROPE(0.015000046f, 0.020000041f);

    temp_f0_4 = (f32) amount;
    base = EUROPE(0.985f, 0.98f);

    divisor = (f32) limit;
    temp_f0_4 *= mult;
    M2C_MEMBER(arg0, f32 *, 0x224) = 1.0f;
    M2C_MEMBER(arg0, f32 *, 0x21C) = (f32) (M2C_MEMBER(arg0, f32 *, 0x21C) * ((temp_f0_4 / divisor) + base));
block_70:
    if (M2C_MEMBER(arg0, s8 *, 0x20C) == 0) {
        goto block_76;
    }
    temp_v1_2 = M2C_MEMBER(temp_s2, s32 *, 0x364);
    if ((u32) (temp_v1_2 - 1) < 2U) {
        goto block_75;
    }
    if (temp_v1_2 == 7) {
        goto block_75;
    }
    if (temp_v1_2 == 8) {
        goto block_75;
    }
    if (temp_v1_2 != 9) {
        goto block_76;
    }
block_75:
    M2C_MEMBER(arg0, s128 *, 0x110) = (s128) M2C_MEMBER(arg0, s128 *, 0x90);
block_76:
    temp_f0_5 = M2C_MEMBER(arg0, f32 *, 0x218) + M2C_MEMBER(arg0, f32 *, 0x21C) + D_004D08F0.unk68 + 6.2831851f;
    M2C_MEMBER(arg0, f32 *, 0x214) = (f32) (float_mod(temp_f0_5, 6.2831851f));
    return;
}
