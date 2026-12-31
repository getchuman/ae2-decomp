#include "common.h"
#include "m2c_macros.h"

s32 demo_chr_get(s32);
s32 motion_find(s128);

void func_0018F720(s32 arg0, s128 arg1, f32 fparg0) {
    s32 temp_s0;

    temp_s0 = demo_chr_get(arg0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = motion_find(arg1);
    M2C_FIELD(temp_s0, f32 *, 0x14) = fparg0;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 2;
}
