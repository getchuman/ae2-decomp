#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_004D54D0[];
extern M2C_UNK D_005DFB60[];

void func_002B6CE8(s32 arg0, s32 arg1) {
    s8 *var_a0;
    s8 *var_v0;
    s8 *var_v0_2;
    f32 temp_f1;
    f32 var_f2;
    f32 var_f3;
    s32 temp_a1;
    /* Matching device: preserve the separate lower and upper table addresses,
     * the loop counter, and the float load order with register constraints,
     * empty barriers and volatile reads. */
    register s32 temp_v0 __asm__("$2");
    register void *upper __asm__("$4");
    register void *ranges __asm__("$3");
    register void *angles __asm__("$2");
    s32 temp_v1;
    f32 one;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a4;
    s32 var_a5;
    register s32 var_v1 __asm__("$3");
    s32 var_v1_2;
    if (arg1 == 0) {
        goto block_5;
    }
    var_v1 = 0;
    var_a0 = (void *)D_005DFB60;
    do {
        var_v1 += 1;
        M2C_FIELD(var_a0, s32 *, 0) = 0;
        var_a0 = (s8 *)((s8 *)var_a0 + 4);
    } while (var_v1 < 5);
    return;
block_5:
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x510);
    var_a5 = 0;
    var_a2 = -1;
    var_a4 = -1;
    var_a0_2 = 1;
    if (temp_a1 == 0x8C) {
        goto block_10;
    }
    var_a0_2 = 3;
    if (temp_a1 == 0x8D) {
        goto block_10;
    }
    var_a0_2 = 5;
    if (temp_a1 == 0x8F) {
        goto block_10;
    }
    var_a0_2 = 4;
    if (temp_a1 == 0x8E) {
        goto block_10;
    }
    var_a0_2 = 6;
    if (temp_a1 != 0x90) var_a0_2 = -1;
block_10:
    if (var_a0_2 < 0) {
        goto block_13;
    }
    ranges = D_004D54D0;
    __asm__("" : "+r"(ranges));
    temp_v0 = var_a0_2 * 0x28;
    one = 1.0f;
    __asm__("" : "+r"(temp_v0), "+f"(one));
    upper = (void *)((u32)temp_v0 + (u32)ranges);
    __asm__("" : "+r"(temp_v0));
    ranges += temp_v0;
    var_a2 = (s32) (M2C_FIELD(ranges, volatile f32 *, 0xC) - 2.0f);
    var_a4 = (s32) (M2C_FIELD(upper, volatile f32 *, 0x10) + one);
    goto block_31;
block_13:
    if (temp_a1 != 0x91) {
        goto block_17;
    }
    if (M2C_FIELD(arg0, s32 *, 0x540) <= 0) {
        goto block_17;
    }
    var_a2 = 0x12;
    var_a4 = 0x63;
    goto block_31;
block_17:
    if (temp_a1 == 0x96) {
        goto block_19;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x364);
    goto block_22;
block_19:
    var_a2 = 0x15;
    var_a4 = 0x63;
    goto block_31;
block_22:
    if (temp_v1 != 0xC) {
        goto block_25;
    }
    var_a2 = 0;
    goto block_30;
block_25:
    if (temp_v1 != 0xB) {
        goto block_28;
    }
    var_a2 = 0xA;
    var_a4 = 0x20;
    goto block_31;
block_28:
    if (temp_a1 != 0x95) {
        goto block_31;
    }
    var_a2 = 0xF;
block_30:
    var_a4 = 0x16;
block_31:
    if (var_a2 < 0) {
        goto block_36;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x524);
    if (!((f32) var_a2 < temp_f1)) {
        goto block_36;
    }
    if (!(temp_f1 < (f32) var_a4)) {
        goto block_35;
    }
    var_a5 = 1;
block_35:
block_36:
    var_v0 = (void *)D_003B20A0;
    if (M2C_FIELD(var_v0, s32 *, 0x64) == 0) {
        goto block_39;
    }
    if ((M2C_FIELD(var_v0, s64 *, 0x60) & (0xA000ULL << 0x13)) != (0x8000ULL << 0x13)) {
        goto block_63;
    }
block_39:
    if (var_a5 == 0) {
        goto block_48;
    }
    var_f2 = 0.41887895f;
    if (temp_a1 == 0x8C) {
        goto block_45;
    }
    if (temp_a1 == 0x91) {
        goto block_45;
    }
    if (temp_a1 == 0x96) {
        goto block_45;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_v1_2 == 0xC) {
        goto block_45;
    }
    if (temp_v1_2 != 0xB) {
        goto block_46;
    }
block_45:
    var_f2 = 0.1745329f;
block_46:
    angles = D_005DFB60;
    M2C_FIELD(angles, f32 *, 0x10) = float_min(M2C_FIELD(angles, f32 *, 0x10) + 0.10471974f, var_f2);
    M2C_FIELD(angles, f32 *, 0xC) = float_min(M2C_FIELD(angles, f32 *, 0xC) + 0.07853981f, 0.24434606f);
    M2C_FIELD(angles, f32 *, 8) = float_min(M2C_FIELD(angles, f32 *, 8) + 0.043633223f, 0.13962633f);
    M2C_FIELD(angles, f32 *, 4) = float_min(M2C_FIELD(angles, f32 *, 4) + 0.017453291f, 0.069813163f);
    goto block_50;
block_48:
    var_v0_2 = (void *)D_005DFB60;
    var_v1_2 = 4;
    do {
        var_v1_2 -= 1;
        M2C_FIELD(var_v0_2, f32 *, 0) = (f32) (M2C_FIELD(var_v0_2, f32 *, 0) * 0.3f);
        var_v0_2 = (s8 *)((s8 *)var_v0_2 + 4);
    } while (var_v1_2 >= 0);
block_50:
    if (var_a4 >= 0) {
        goto block_52;
    }
    goto block_62;
block_52:
    if (M2C_FIELD(arg0, f32 *, 0x524) < ((f32) var_a4 + 5.0f)) {
        goto block_55;
    }
    goto block_62;
block_55:
    var_f3 = -1.4999999f;
    if ((u32) (temp_a1 - 0x8D) >= 2U) {
        goto block_58;
    }
    var_f3 = -1.6f;
    goto block_60;
block_58:
    if ((u32) (temp_a1 - 0x8F) >= 2U) {
        goto block_60;
    }
    var_f3 = -2.2f;
block_60:
    M2C_FIELD(arg0, f32 *, 0xB40) = (f32) ((M2C_FIELD(arg0, f32 *, 0xB40) * 0.7f) + (var_f3 * 0.3f));
    return;
block_62:
    M2C_FIELD(arg0, f32 *, 0xB40) = (f32) (M2C_FIELD(arg0, f32 *, 0xB40) * 0.3f);
block_63:
    return;
}
