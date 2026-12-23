#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_00184D78(s32, s128, s128, s32, s32);

void func_003559D0(s32 arg0) {
    u8 sp[0x10];
    s128 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s128 *, 0x140);
    M2C_FIELD(arg0, s128 *, 0x140) = func_00184D78(M2C_FIELD(arg0, s32 *, 0x721C), temp_a1, vec_add(temp_a1, M2C_FIELD(arg0, s128 *, 0x170)), (s32) sp, arg0 + 0x721C);
}
