#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001DA888(s32);
s32 func_002020C8(s32, s128, f32);
s32 func_002C3208(void);
extern f32 D_00534FF0[];
extern s32 D_0053655C;
extern s32 D_00536560;

s32 func_001DDE70(void) {
    f32 sp0_x;
    f32 var_f21;
    s128 temp_s1;
    s32 var_s2;
    s32 var_s3;
    void *temp_s0;
    void *var_s4;
    var_s3 = 0;
    var_s4 = NULL;
    temp_s1 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    var_f21 = D_00534FF0[0];
    for (var_s2 = 0; var_s2 < D_00536560; var_s2++) {
        temp_s0 = (D_0053655C) + (var_s2 << 5);
        if (M2C_FIELD(temp_s0, s32 *, 0x1C) != 0) {
            goto block_12;
        }
        sp0_x = vec_x(vec_distance(temp_s1, func_001DA888(M2C_FIELD(temp_s0, s32 *, 0x18))));
        if (func_002020C8(M2C_FIELD(temp_s0, s32 *, 0x14), temp_s1, 0.0f) == 0) {
            goto block_8;
        }
        if (var_s3 == 0) {
            goto block_6;
        }
        if (!(sp0_x < var_f21)) {
            goto block_12;
        }
    block_6:
        var_s4 = temp_s0;
        var_f21 = sp0_x;
        var_s3 = 1;
        goto block_11;
    block_8:
        if (var_s3 != 0) {
            goto block_12;
        }
        if (!(sp0_x < var_f21)) {
            goto block_12;
        }
        var_s4 = temp_s0;
        var_f21 = sp0_x;
    block_11:
    block_12:
    }
block_13:
    M2C_FIELD(var_s4, s32 *, 0x1C) = 1;
    return (s32) var_s4;
}
