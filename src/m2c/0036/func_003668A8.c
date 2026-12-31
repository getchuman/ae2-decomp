#include "common.h"
#include "m2c_macros.h"

s32 motion_find(s128);
s32 motion_length(s32);

void func_003668A8(void *arg0, s128 arg1, f32 fparg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, f32 *, 4) = fparg0;
    M2C_FIELD(arg0, s128 *, 0x20) = arg1;
    temp_v0 = motion_length(motion_find(arg1));
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x30) = 0;
    M2C_FIELD(arg0, s128 *, 0x60) = 0;
}
