#include "common.h"
#include "m2c_macros.h"

s32 demo_chr_get(s32);
s32 motion_find(s128);

void demo_chr_set_next(s32 arg0, s128 arg1) {
    s32 temp_s1;

    temp_s1 = demo_chr_get(arg0);
    M2C_FIELD(temp_s1, s32 *, 0x10) = motion_find(arg1);
    M2C_FIELD(temp_s1, f32 *, 0x14) = 1.0f;
    M2C_FIELD(temp_s1, s32 *, 0xC) = 2;
}
