#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9178(s32, f32);
s32 func_002861A8(s32);
s32 func_00286428(void);
s32 func_00286468(s32);
s128 func_00286FC8(s128, s128, s128, s32, s128);
void func_002BEBB8(s32, s32);
s32 func_002C3258(s32);
extern M2C_UNK D_003E0698[];
extern M2C_UNK D_004D1920[];
extern M2C_UNK D_0051E520[];
extern M2C_UNK D_0051E530[];
extern M2C_UNK D_0051E540[];

void func_002890A0(s32 arg0, s128 arg1, s128 arg2) {
    s32 sp0;
    s8 *var_s7;
    s128 temp_v0;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_fp;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *temp_a3;
    void *temp_s0;
    var_s0 = arg0;
    var_s1 = -1;
    var_s2 = 0;
    var_fp = 0;
    if (var_s0 != 1) {
        goto block_2;
    }
    if (func_002861A8(arg0) <= 0) {
        goto block_5;
    }
block_2:
    if (var_s0 != 2) {
        goto block_6;
    }
    if (func_002861A8(2) > 0) {
        goto block_6;
    }
block_5:
    var_s0 = 0;
    func_002BEBB8(func_002C3258(0), 0);
block_6:
    if (var_s0 != 0) {
        goto block_9;
    }
    var_fp = low_word(func_00286FC8(M2C_FIELD((void *)D_0051E520, s128 *, 0), arg1, arg2, 0, vec_set(40.0f, 100.0f, 0.0f, 0.0f))) == 0;
    var_s2 = 0;
    goto block_18;
block_9:
    if (var_s0 != 1) {
        goto block_11;
    }
    var_fp = low_word(func_00286FC8(M2C_FIELD((void *)D_0051E530, s128 *, 0), arg1, arg2, 1, vec_set(40.0f, 100.0f, 0.0f, 0.0f))) == 0;
    var_s1 = 1;
    goto block_17;
block_11:
    if (var_s0 != 2) {
        goto block_18;
    }
    sp0 = func_00286428();
    for (var_s3 = 0; var_s3 < 3; var_s3++) {
        func_001C9178(0x70003210, ((f32 *) D_004D1920)[var_s3]);
        temp_v0 = func_00286FC8(M2C_FIELD((void *)D_0051E540, s128 *, 0), arg1, mat_apply(0x70003210, arg2), 2, vec_set(80.0f, 0.0f, 0.0f, 0.0f));
        temp_a0 = var_s3;
        temp_v1 = var_s3 < sp0;
        var_fp |= low_word(temp_v0) == 0;
        if (temp_v1 == 0) {
            goto block_15;
        }
        temp_s0 = low_word(prot3w(temp_v0));
        M2C_FIELD(temp_s0, s32 *, 0x310) = func_00286468(temp_a0);
    block_15:
    }
    var_s1 = 2;
block_17:
    var_s2 = 1;
block_18:
    if (var_fp == 0) {
        goto block_20;
    }
    temp_a3 = (void *)D_003E0698 + var_s1;
    M2C_FIELD(temp_a3, s8 *, 0) = (s8) int_clamp(M2C_FIELD(temp_a3, s8 *, 0) - var_s2, 0, 0x63);
block_20:
    return;
}
