#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F108(s128);
s128 func_0019F128(s128);
extern s128 D_004EBAB0;
extern s128 D_004EBAC0;
extern s128 D_004EBAD0;
extern s128 D_004EBAE0;
extern s128 D_004EBAF0;
extern s128 D_004EBB00;
extern s128 D_004EBB10;
extern s128 D_004EBB20;
extern s128 D_004EBB30;

void func_00133250(s32 arg0, s32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    s128 var_v0;
    s32 var_v0_2;

    if (func_0019F108(D_004EBAB0) == 0) {
        goto block_3;
    }
    var_v0 = func_0019F128(D_004EBAC0);
    goto block_8;
block_3:
    if (arg1 != 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    var_v0 = M2C_FIELD(arg1, s128 *, 0);
    goto block_8;
block_7:
    var_v0 = D_004EBAD0;
block_8:
    M2C_FIELD(arg0, s128 *, 0) = var_v0;
    if (func_0019F108(D_004EBAE0) == 0) {
        goto block_10;
    }
    var_f0 = low_float(func_0019F128(D_004EBAF0));
    goto block_12;
block_10:
    var_f0 = 100.0f;
    if (arg1 == 0) {
        goto block_12;
    }
    var_f0 = M2C_FIELD(arg1, f32 *, 0x10);
block_12:
    M2C_FIELD(arg0, f32 *, 0x10) = var_f0;
    if (func_0019F108(D_004EBB00) == 0) {
        goto block_14;
    }
    var_f0_2 = low_float(func_0019F128(D_004EBB10));
    goto block_16;
block_14:
    var_f0_2 = 180.0f;
    if (arg1 == 0) {
        goto block_16;
    }
    var_f0_2 = M2C_FIELD(arg1, f32 *, 0x14);
block_16:
    M2C_FIELD(arg0, f32 *, 0x14) = var_f0_2;
    if (func_0019F108(D_004EBB20) == 0) {
        goto block_19;
    }
    var_v0_2 = low_word(func_0019F128(D_004EBB30));
    goto block_21;
block_19:
    var_v0_2 = 0x78;
    if (arg1 == 0) {
        goto block_21;
    }
    var_v0_2 = M2C_FIELD(arg1, s32 *, 0x18);
block_21:
    M2C_FIELD(arg0, s32 *, 0x18) = var_v0_2;
    return;
}
