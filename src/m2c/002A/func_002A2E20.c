#include "common.h"
#include "m2c_macros.h"

void func_0019B358(s32);
void func_001AE3F8(s32, s32);
void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_002711F0(void);
s32 func_002A32A8(void);
s32 func_002A32D8(s32);
extern s32 D_003B2104[];
extern s32 D_003E01C4[];

void func_002A2E20(s32 arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    s32 var_s2;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0xB14);
    var_s1 = 0;
    if (temp_a0 != 3) {
        goto block_2;
    }
    var_s1 = M2C_FIELD(arg0, s32 *, 0xDF8) != 0;
block_2:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x97C);
    var_s2 = 0;
    if ((u32) (temp_v1 - 1) < 3U) {
        goto block_4;
    }
    if (temp_v1 != 0xC) {
        goto block_5;
    }
block_4:
    var_s2 = temp_a0 == 5;
block_5:
    if (!(D_003E01C4[0] & 0x100)) {
        goto block_41;
    }
    if (D_003B2104[0] != 0) {
        goto block_41;
    }
    if (func_002711C0() != 0) {
        goto block_41;
    }
    if (func_002711F0() != 0) {
        goto block_41;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_v1_2 == 0x32) {
        goto block_25;
    }
    if (temp_v1_2 == 0) {
        goto block_25;
    }
    if (temp_v1_2 == 1) {
        goto block_25;
    }
    if (temp_v1_2 == 2) {
        goto block_25;
    }
    if (temp_v1_2 == 3) {
        goto block_25;
    }
    if (temp_v1_2 == 7) {
        goto block_25;
    }
    if (temp_v1_2 == 8) {
        goto block_25;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        goto block_18;
    }
    if (var_s1 != 0) {
        goto block_25;
    }
block_18:
    if (var_s2 != 0) {
        goto block_25;
    }
    if (temp_v1_2 == 0x12) {
        goto block_21;
    }
    goto block_39;
block_21:
    if (M2C_FIELD(arg0, f32 *, 0xA08) == 0.0f) {
        goto block_24;
    }
    goto block_39;
block_24:
block_25:
    if (M2C_FIELD(arg0, s32 *, 0xD2C) == 0) {
        goto block_27;
    }
    goto block_39;
block_27:
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0xB14);
    if (temp_v1_3 != 3) {
        goto block_32;
    }
    if (var_s1 != 0) {
        goto block_31;
    }
    goto block_39;
block_31:
block_32:
    if (temp_v1_3 == 5) {
        goto block_41;
    }
    if (temp_v1_3 == 3) {
        goto block_41;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        goto block_41;
    }
    func_002707B0(1, arg0);
    M2C_FIELD(arg0, s32 *, 0xFF4) = 0;
    if (func_002A32A8() == 0) {
        goto block_37;
    }
    func_002A32D8(arg0);
block_37:
    func_001AE3F8(0, 0x100);
    return;
block_39:
    func_0019B358(1);
    return;
block_41:
    return;
}
