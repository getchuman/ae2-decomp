#include "common.h"
#include "m2c_macros.h"
#include "version.h"
s32 demo_chr_get(s32);
s32 motion_find(s128);

void func_0018F590(s32 arg0, s128 arg1) {
    s32 temp_s1;
    s128 arg1_ = arg1;
    s32 arg0_ = arg0;
    s32 temp_v0_3;
    s64 temp_v0;
    s32 temp_s1_7;
    temp_s1_7 = demo_chr_get(arg0);
    temp_v0_3 = motion_find(arg1_);
    M2C_MEMBER(temp_s1_7, s32 *, 0xA0) = temp_v0_3;
    M2C_FIELD(temp_s1_7, s32 *, 4) = 0;
    M2C_MEMBER(temp_s1_7, f32 *, 8) = PER_FRAME(1.0f);
    M2C_FIELD(temp_s1_7, u32 *, 0x10) = temp_v0_3;
    M2C_FIELD(temp_s1_7, s32 *, 0xC) = 1;
    M2C_MEMBER(temp_s1_7, s32 *, 0x18) = -1;
}
