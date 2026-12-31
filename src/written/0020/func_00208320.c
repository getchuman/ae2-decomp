#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 table_find(s32, s128);
s32 motion_length(s32);

extern s32 D_00554CA0[];

s32 func_00208320(s32 arg0, s32 arg1, s128 arg2) {
    f32 var_f1;
    s32 temp_v1;
    void *temp_s0;
    temp_s0 = (void *) arg0 + 0x2E0;
    if (arg1 != M2C_FIELD(temp_s0, s32 *, 4)) {
        M2C_FIELD(temp_s0, s32 *, 0) = table_find(D_00554CA0[0], arg2);
    }
    M2C_FIELD(temp_s0, s32 *, 0x1C) = M2C_FIELD(temp_s0, s32 *, 4);
    /* Match the store order while advancing the current and previous values. */
    M2C_FIELD(temp_s0, volatile f32 *, 0x10) = -1.0f;
    M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 1);
    M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) M2C_FIELD(temp_s0, f32 *, 0xC);
    M2C_FIELD(temp_s0, volatile s32 *, 4) = arg1;
    M2C_FIELD(temp_s0, volatile f32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) (motion_length(arg1) - 1);
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0);
    if (temp_v1 != 0) {
        var_f1 = PER_FRAME(M2C_FIELD(temp_v1, f32 *, 0));
    } else {
        var_f1 = PER_FRAME(1.0f);
    }
    M2C_FIELD(temp_s0, f32 *, 8) = var_f1;
    return (s32) (M2C_FIELD(temp_s0, f32 *, 0x14) / var_f1);
}
