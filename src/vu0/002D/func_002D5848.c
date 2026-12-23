#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001C9B50(s32, s128, s128, s128);
s32 func_00281290(s128, s128);
s32 func_00281330(s128, s32, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_00281810(s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002D5848(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_v0;

    temp_v1 = M2C_MEMBER(arg1, s32 *, 0x2BC);
    if (temp_v1 & 1) {
        func_001C9B50(0x70003210, vec_normalize(vec_cross(M2C_MEMBER(arg2, Vector *, 0x340).q, vec_axis_y())), M2C_MEMBER(arg2, Vector *, 0x340).q, vec_axis_y());
        M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = (s128) M2C_MEMBER(arg2, Vector *, 0x310).q;
        var_v0 = func_00281330(M2C_MEMBER(arg3, Vector *, 0x10).q, 0x70003210, M2C_MEMBER(arg1, f32 *, 0x420));
        goto block_13;
    }
    if (temp_v1 & 6) {
        var_s0 = func_00281290(M2C_MEMBER(arg3, Vector *, 0x10).q, (s128) 0);
        if (M2C_MEMBER(arg1, s32 *, 0x2BC) & 4) {
            var_a3 = arg1 + 0x420;
            var_a2 = 0;
            func_002816E0(var_s0, arg2 + 0x310, var_a2, var_a3, (s128) 0);
            goto block_14;
        }
        var_a2 = arg2 + 0x340;
        var_a3 = arg1 + 0x420;
        func_002816E0(var_s0, arg2 + 0x310, var_a2, var_a3, (s128) 0);
        goto block_14;
    }
    var_v0 = func_00281290(M2C_MEMBER(arg3, Vector *, 0x10).q, M2C_MEMBER(arg2, Vector *, 0x310).q);
block_13:
    var_s0 = var_v0;
block_14:
    M2C_MEMBER(arg3, s32 *, 4) = var_s0;
    if (var_s0 == 0) {
        return;
    }
    if (func_00281810(var_s0) == 0) {
        M2C_MEMBER(arg3, s32 *, 0x20) = 1;
    }
    return;
}
