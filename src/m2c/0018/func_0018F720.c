#include "common.h"
#include "m2c_macros.h"

s32 func_0018F0B0(s32);
s32 func_00342F38(s128);

void func_0018F720(s32 arg0, s128 arg1, f32 fparg0) {
    s32 temp_s0;

    temp_s0 = func_0018F0B0(arg0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = func_00342F38(arg1);
    M2C_FIELD(temp_s0, f32 *, 0x14) = fparg0;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 2;
}
