#include "common.h"
#include "m2c_macros.h"
s32 func_002345E0(s32);

static inline s32 func_002345E0_inline(s32 a0) {
    return func_002345E0(a0);
}

void func_002346D0(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_s1_6;
    s32 arg1_ = arg1;
    f32 fparg0_ = fparg0;
    void *temp_v0;
    s32 var_a1;
    s32 var_v1;
    s32 temp_s0;
    u8 tmp89;
    s32 temp_s1_6_6;
    s32 temp_s1;
    var_a1 = 0;
    temp_s1_6_6 = arg1_ & 0xFF;
    var_v1 = arg0;
    temp_s0 = arg2 & 0xFF;
    do {
        tmp89 = M2C_MEMBER(var_v1, s8 *, 0x20);
        if (tmp89 != 1) {
            var_a1 += 1;
            goto block_8;
        }
        if (!(!(0.2f <= fabsf(fparg0_ - M2C_MEMBER(var_v1, f32 *, 0x24))))) {
            var_a1 += 1;
            goto block_8;
        }
        M2C_MEMBER(var_v1, s8 *, 0x22) = temp_s1_6_6;
        M2C_MEMBER(var_v1, u8 *, 0x23) = temp_s0;
        return;
block_8:
        var_v1 += 8;
    } while (var_a1 < 0x400);
    temp_v0 = func_002345E0_inline(arg0);
    M2C_FIELD(temp_v0, u8 *, 2) = temp_s1_6_6;
    M2C_FIELD(temp_v0, u8 *, 3) = temp_s0;
    M2C_FIELD(temp_v0, f32 *, 4) = fparg0_;
    return;
}
