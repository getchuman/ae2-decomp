#include "common.h"
#include "m2c_macros.h"

s32 player_hanger_check(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 var_f12;
    f32 var_f13;
    s32 var_v0;

    var_f12 = fparg0;
    var_f13 = fparg1;
    if (M2C_FIELD(arg0, s64 *, 0x370) & (0xFFFFLL << 0x18)) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s8 *, 0x9E1) != 0) {
        goto block_3;
    }
    goto block_5;
block_3:
block_4:
    return 1;
block_5:
    var_v0 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0xF) {
        return var_v0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        return var_v0;
    }
    if (!(var_f12 <= 10.0f)) {
        goto block_9;
    }
    var_f12 = 10.0f;
block_9:
    if (!(var_f13 <= 0.99999995f)) {
        goto block_11;
    }
    var_f13 = 0.99999995f;
block_11:
    M2C_FIELD(arg0, s32 *, 0x7D0) = arg1;
    M2C_FIELD(arg0, f32 *, 0x9EC) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x9F8) = fparg3;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, f32 *, 0x9E8) = var_f12;
    M2C_FIELD(arg0, f32 *, 0x9F4) = var_f13;
    M2C_FIELD(arg0, s8 *, 0x9D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x570) = 0;
    M2C_FIELD(arg0, s128 *, 0x8F0) = 0;
    var_v0 = 0;
    M2C_FIELD(arg0, f32 *, 0x9F0) = (f32) (1.2f / var_f12);
    M2C_FIELD(arg0, f32 *, 0x9FC) = (f32) (1.2f / var_f13);
    return var_v0;
}
