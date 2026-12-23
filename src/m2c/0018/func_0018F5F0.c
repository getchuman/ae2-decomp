#include "common.h"
#include "m2c_macros.h"

s32 func_0018F0B0(s32);
void func_0018F590(s32, s128);

void func_0018F5F0(s32 arg0, s128 arg1, s32 arg2) {
    f32 temp_f20;
    s32 temp_s2;
    void *temp_s0;

    temp_s0 = func_0018F0B0(arg0);
    temp_f20 = M2C_FIELD(temp_s0, f32 *, 4);
    temp_s2 = M2C_FIELD(temp_s0, s32 *, 0xA0);
    func_0018F590(arg0, arg1);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) temp_f20;
    M2C_FIELD(temp_s0, s32 *, 0x18) = temp_s2;
    M2C_FIELD(temp_s0, s32 *, 0x20) = arg2;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0;
}
