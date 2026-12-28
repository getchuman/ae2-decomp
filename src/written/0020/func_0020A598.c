#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
s128 func_00209FE8(s32, s32);
void func_0020A160(s32);
s32 func_0020A350(s32);

extern M2C_UNK D_00512D70[];
extern M2C_UNK D_00512D80[];
extern M2C_UNK D_00512DA0[];

s32 func_0020A598(s32 arg0, s32 arg1) {
    s8 *var_v0;
    s8 *var_v0_4;
    s32 var_s3;
    s32 var_v0_2;
    s128 position;

    if (!arg1) {
        func_0020A160(arg0);
        if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x20)) && M2C_FIELD(arg0, s32 *, 0x100) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x100) = func_00208480(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD((void *)D_00512DA0, s128 *, 0));
        }
        return func_0020A598(arg0, arg1 + 1);
    }
    var_s3 = func_0020A350(arg0);
    if (vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x20))) {
        if (M2C_FIELD(arg0, s32 *, 0x100) <= 0) {
            var_v0 = random_below(100) < 50 ? (void *)D_00512D70 : (void *)D_00512D80;
            var_v0_2 = func_00208480(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(var_v0, s128 *, 0));
            M2C_FIELD(arg0, s128 *, 0x20) = (s128)0;
            M2C_FIELD(arg0, s32 *, 0x100) = var_v0_2;
        } else {
            M2C_FIELD(arg0, s128 *, 0x20) = mat_apply((void *)func_002087A8(M2C_FIELD(arg0, s32 *, 0x3C)), vec_unit_w());
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x100) <= 0) {
        /* End the timer register lifetime on the position-query path. */
        __asm__("" : : : "$2");
        position = func_00207D60(M2C_FIELD(arg0, s32 *, 0x30));
        if (vec_x(vec_distance(position, func_00209FE8(arg0, 0))) < 60.0f) {
            M2C_FIELD(arg0, s128 *, 0x20) = mat_apply((void *)func_002087A8(M2C_FIELD(arg0, s32 *, 0x3C)), vec_unit_w());
            var_s3 = 1;
        } else {
            var_v0_4 = random_below(100) < 50 ? (void *)D_00512D70 : (void *)D_00512D80;
            M2C_FIELD(arg0, s32 *, 0x100) = func_00208480(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(var_v0_4, s128 *, 0));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x100)--;
    if (var_s3) {
        return func_0020A598(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x104) = arg1;
    return 0;
}
