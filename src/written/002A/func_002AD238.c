#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

void func_001B7AF0(s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002A4AA8(s32);
void func_002A5CA8(s32, s32);
void func_002A67F0(s32);
s128 func_002A6DE0(s32);
void func_002A7AD0(s32);
void func_002AD8E8(s32);
void func_002ADA78(s32);
void func_002AE4A0(s32);
s32 func_002AE690(s32, s32);
void func_002B3700(s32, f32);
void func_002B39A8(s32, f32, f32, f32);
void func_002B3D88(s32, s32);
void func_002B3FC8(s32, s32);
void func_002B69E0(s32);
void func_002B80D8(void *);
s32 func_002BAAB0(s32);
s32 func_002BEB70(void *);
s32 func_002BF958(s32);

extern s32 D_003B2104[];

void func_002AD238(s32 arg0) {
    f32 temp_f1;
    f32 temp_f20;
    s128 temp_a0_2;
    s128 temp_v0;
    s128 temp_v1_2;
    s32 var_a1_2;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        goto done;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x9A4);
    M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    if (!((M2C_FIELD(arg0, f32 *, 0x9D0) - M2C_FIELD(arg0, f32 *, 0x8A4)) >= 200.0f)) {
        goto block_6;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_a0 == 0xC) {
        goto block_6;
    }
    var_a1 = temp_a0 != 0x29;
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2E) {
        goto block_8;
    }
    if (!(D_003B2104[0] & 0x20)) {
        goto block_9;
    }
block_8:
    func_002A4AA8(arg0);
    goto finish;
block_9:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2D) {
        func_002A7AD0(arg0);
        goto finish;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x28) < 2U) {
        goto block_15;
    }
    if (var_a1 == 0) {
        goto block_17;
    }
block_15:
    func_002A5CA8(arg0, var_a1);
    goto finish;
block_17:
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2B) {
        func_002A6DE0(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2C) {
        func_002A67F0(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0xC) {
        goto block_27;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    goto block_29;
block_27:
    func_002ADA78(arg0);
    goto finish;
block_29:
    if (temp_v1 == 0x74) {
        func_002AD8E8(arg0);
        goto finish;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x1F) {
        func_002BEB70((void *) arg0);
        goto finish;
    }
    if ((u32) (temp_v1 - 0x75) >= 3U) {
        goto block_41;
    }
    func_002AE4A0(arg0);
    goto finish;
block_41:
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x16) {
        goto block_43;
    }
    func_002B69E0(arg0);
    goto finish;
block_43:
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x14) {
        goto block_45;
    }
    func_002BAAB0(arg0);
    goto finish;
block_45:
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x25) < 2U) {
        func_002BF958(arg0);
        goto finish;
    }
    if (temp_v1 == 0x9A) {
        func_002B80D8((void *) arg0);
        goto finish;
    }
    temp_f20 = float_clamp((-temp_f1 * 0.65f) - 1.0f, 0.0f, 1.0f);
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x2A) {
        goto block_56;
    }
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, f32 *, 0x8F0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F0) * 0.5f);
    M2C_FIELD(arg0, f32 *, 0x8F8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F8) * 0.5f);
block_56:
    if (temp_v1 - 0x81 < 2U) {
        goto block_66;
    }
    if (temp_v1 == 0x96) {
        goto block_66;
    }
    if (temp_v1 == 0x97) {
        goto block_66;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 3) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x1C) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 8) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x14) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x16) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x21) {
        goto block_69;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x23) {
        goto block_69;
    }
block_66:
    func_002AE690(arg0, 0);
    var_a1_2 = 0xD;
    if (temp_f20 < 0.5f) {
        goto block_68;
    }
    var_a1_2 = 0xE;
block_68:
    func_0029BDD8((void *) arg0, var_a1_2, 1, 1, 1.6f - (temp_f20 * 0.65f));
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s32 *, 0x944) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
block_69:
    temp_v0 = M2C_FIELD(arg0, s128 *, 0x8F0);
    temp_v1_2 = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v1_2;
    func_002B3D88(arg0, 2);
finish:
    func_002B39A8(arg0, 0.7f, 0.7f, 1.0f);

    M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    temp_a0_2 = (s128) 0;
    M2C_FIELD(arg0, s128 *, 0x9C0) = temp_a0_2;
    M2C_FIELD(arg0, s128 *, 0xEE0) = M2C_FIELD(arg0, s128 *, 0x8A0);
    M2C_FIELD(arg0, s128 *, 0x9B0) = M2C_FIELD(arg0, s128 *, 0x8A0);
    M2C_FIELD(arg0, s32 *, 0xA08) = 0;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E1) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC8) = 0;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    func_002B3FC8(arg0, 8);
    func_002B3700(arg0, 0.3f);
    return;
done:
    return;
}
