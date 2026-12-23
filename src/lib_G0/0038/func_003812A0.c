#include "common.h"
#include "m2c_macros.h"
s32 func_00392E14(s32, s32, s32);



s32 func_003812A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s64 (*temp_a3)(s64, u32, u32);
    s64 (*temp_a3_2)(s64, u32, u32);
    s64 temp_v0_2;
    s64 temp_v0_3;
    u32 temp_a0;
    u32 temp_a0_3;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_v0;
    u32 var_s0;
    u32 var_s1;
    u32 var_v0;

    var_s2 = arg0;
    var_s3 = arg1;
    var_s5 = arg2;
    var_s1 = M2C_FIELD(var_s2, u32 *, 0x34);
    temp_v0 = M2C_FIELD(var_s2, u32 *, 0x38);
    var_s4 = M2C_FIELD(var_s3, s32 *, 0x10);
    var_s0 = temp_v0 - var_s1;
    if (temp_v0 < var_s1) {
        var_s0 = M2C_FIELD(var_s2, s32 *, 0x30) - var_s1;
    }
    temp_a0 = M2C_FIELD(var_s3, u32 *, 0x14);
    var_s0 = (temp_a0 < var_s0) ? temp_a0 : var_s0;
    if (var_s0 != 0) {
        var_s5 = ((var_s5 ^ -5) == 0) ? 0 : var_s5;
    }
    temp_a3 = M2C_FIELD(var_s2, s64 (**)(s64, u32, u32, M2C_UNK), 0x3C);
    M2C_FIELD(var_s3, u32 *, 0x14) = (u32) (temp_a0 - var_s0);
    M2C_FIELD(var_s3, s64 *, 0x18) = (s64) (M2C_FIELD(var_s3, s64 *, 0x18) + ((u64) ((s64) var_s0 << 0x20) >> 0x20));
    if (temp_a3 != NULL) {
        temp_v0_2 = temp_a3(M2C_FIELD(var_s2, s64 *, 0x40), var_s1, var_s0);
        M2C_FIELD(var_s2, s64 *, 0x40) = temp_v0_2;
        M2C_FIELD(var_s3, s64 *, 0x38) = temp_v0_2;
    }
    temp_a0_2 = var_s4;
    var_s4 += var_s0;
    temp_a1 = var_s1;
    var_s1 += var_s0;
    func_00392E14(temp_a0_2, (s32) temp_a1, (s32) var_s0);
    temp_v1 = M2C_FIELD(var_s2, s32 *, 0x30);
    if (var_s1 == temp_v1) {
        var_v0 = M2C_FIELD(var_s2, u32 *, 0x38);
        var_s1 = M2C_FIELD(var_s2, u32 *, 0x2C);
        if (var_v0 == temp_v1) {
            M2C_FIELD(var_s2, u32 *, 0x38) = var_s1;
            var_v0 = var_s1;
        }
        temp_a0_3 = M2C_FIELD(var_s3, u32 *, 0x14);
        var_s0 = var_v0 - var_s1;
        var_s0 = (temp_a0_3 < var_s0) ? temp_a0_3 : var_s0;
        if (var_s0 != 0) {
            var_s5 = ((var_s5 ^ -5) == 0) ? 0 : var_s5;
        }
        temp_a3_2 = M2C_FIELD(var_s2, s64 (**)(s64, u32, u32, M2C_UNK), 0x3C);
        M2C_FIELD(var_s3, u32 *, 0x14) = (u32) (temp_a0_3 - var_s0);
        M2C_FIELD(var_s3, s64 *, 0x18) = (s64) (M2C_FIELD(var_s3, s64 *, 0x18) + ((u64) ((s64) var_s0 << 0x20) >> 0x20));
        if (temp_a3_2 != NULL) {
            temp_v0_3 = temp_a3_2(M2C_FIELD(var_s2, s64 *, 0x40), var_s1, var_s0);
            M2C_FIELD(var_s2, s64 *, 0x40) = temp_v0_3;
            M2C_FIELD(var_s3, s64 *, 0x38) = temp_v0_3;
        }
        temp_a0_4 = var_s4;
        var_s4 += var_s0;
        temp_a1_2 = var_s1;
        var_s1 += var_s0;
        func_00392E14(temp_a0_4, (s32) temp_a1_2, (s32) var_s0);
    }
    M2C_FIELD(var_s3, s32 *, 0x10) = var_s4;
    M2C_FIELD(var_s2, u32 *, 0x34) = var_s1;
    return var_s5;
}
