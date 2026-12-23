#include "common.h"
#include "m2c_macros.h"

s32 func_0018F0B0(s32);
s32 func_00342F38(s128);

void func_0018F6D0(s32 arg0, s128 arg1) {
    s32 temp_s1;

    temp_s1 = func_0018F0B0(arg0);
    M2C_FIELD(temp_s1, s32 *, 0x10) = func_00342F38(arg1);
    M2C_FIELD(temp_s1, f32 *, 0x14) = 1.0f;
    M2C_FIELD(temp_s1, s32 *, 0xC) = 2;
}
