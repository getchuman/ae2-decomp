#include "common.h"
#include "m2c_macros.h"
s32 func_0018F0B0(s32);
s32 func_00342F38(s128);

static inline s32 func_00342F38_inline(s128 a0) {
    return func_00342F38(a0);
}

static inline s32 func_0018F0B0_inline(s32 a0) {
    return func_0018F0B0(a0);
}

void func_0018F590(s32 arg0, s128 arg1) {
    s32 temp_s1;
    s128 arg1_ = arg1;
    s32 arg0_ = arg0;
    s32 temp_v0_3;
    s64 temp_v0;
    s32 temp_s1_7;
    temp_s1_7 = func_0018F0B0(arg0);
    temp_v0_3 = func_00342F38(arg1_);
    M2C_MEMBER(temp_s1_7, s32 *, 0xA0) = temp_v0_3;
    M2C_FIELD(temp_s1_7, s32 *, 4) = 0;
    M2C_MEMBER(temp_s1_7, f32 *, 8) = 1.0f;
    M2C_FIELD(temp_s1_7, u32 *, 0x10) = temp_v0_3;
    M2C_FIELD(temp_s1_7, s32 *, 0xC) = 1;
    M2C_MEMBER(temp_s1_7, s32 *, 0x18) = -1;
}
