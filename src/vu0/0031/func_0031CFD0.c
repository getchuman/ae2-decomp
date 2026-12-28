#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00317E58(void);
extern void *D_00535C38;
extern void *D_00535A80;
extern s32 D_00535C20;

s32 func_0031CFD0(s128 arg0) {
    f32 temp_f20;
    f32 temp_v0;
    f32 var_f0;
    s32 var_s1;

    temp_v0 = low_float(arg0);
    temp_f20 = low_float(pcpyud_a0(arg0));
    var_s1 = 0;
    if (!(temp_v0 > 200.0f)) {
        goto block_3;
    }
    var_s1 = 1;
    goto block_11;
block_3:
    if (!(temp_v0 < -200.0f)) {
        goto block_6;
    }
    var_s1 = 3;
    goto block_11;
block_6:
    if (!(temp_f20 > 100.0f)) {
        goto block_9;
    }
    var_s1 = 4;
    goto block_11;
block_9:
    if (!(temp_f20 < -100.0f)) {
        goto block_11;
    }
    var_s1 = 5;
block_11:
    if (func_00317E58() == 0) {
        goto block_19;
    }
    if (!(temp_v0 > 200.0f)) {
        goto block_15;
    }
    if (!(temp_f20 > -33.0f)) {
        goto block_15;
    }
    if (temp_f20 < 33.0f) {
        goto block_18;
    }
block_15:
    if (!(temp_v0 < -200.0f)) {
        goto block_19;
    }
    if (!(temp_f20 > -33.0f)) {
        goto block_19;
    }
    if (!(temp_f20 < 33.0f)) {
        goto block_19;
    }
block_18:
    var_s1 = 0;
block_19:
    if (var_s1 == 0) {
        goto block_37;
    }
    M2C_MEMBER(D_00535C38, s128 *, 0) = arg0;
    M2C_MEMBER(D_00535C38, f32 *, 4) = 1.5f;
    if (var_s1 != 1) {
        goto block_26;
    }
    M2C_MEMBER(D_00535C38, f32 *, 0) = (f32) 209.99999f;
    if (temp_f20 > 0.0f) {
        goto block_24;
    }
    var_f0 = -109.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
    goto out;
block_24:
    var_f0 = 109.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
    goto out;
block_26:
    if (var_s1 != 3) {
        goto block_32;
    }
    M2C_MEMBER(D_00535C38, f32 *, 0) = (f32) -209.99999f;
    if (temp_f20 > 0.0f) {
        goto block_30;
    }
    var_f0 = -109.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
    goto out;
block_30:
    var_f0 = 109.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
    goto out;
block_32:
    if (var_s1 != 4) {
        goto block_35;
    }
    var_f0 = 105.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
    goto out;
block_35:
    var_f0 = -105.999993f;
    M2C_MEMBER(D_00535C38, f32 *, 8) = var_f0;
block_37:
out:
    return var_s1;
}

s32 func_0031D1D0(s128 arg0) {
    int timer;
    if (M2C_FIELD(D_00535A80, int *, 0xC0))
        return 0;
    timer = M2C_FIELD(D_00535C38, int *, 0x54);
    D_00535C20 = timer ? D_00535C20 : 0;
    if (timer && !D_00535C20) {

        if (timer >= 6) {

            if (!func_0031CFD0(arg0))
                D_00535C20 = 1;
        }
        return 0;
    }
    return func_0031CFD0(arg0);
}
