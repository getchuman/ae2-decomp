#include "common.h"
#include "m2c_macros.h"

s32 func_00194370(s128, s32, f32, f32);
s32 func_00194770(s128);
s32 func_00194798(s128);

void func_00236C48(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s16 *, 0x82) = 1;
    M2C_FIELD(arg0, s128 *, 0x30) = arg1;
    M2C_FIELD(func_00194370(arg1, arg0 + 0x10, 0.0f, 0.0f), f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x1A0);
    M2C_FIELD(arg0, s32 *, 0x94) = func_00194770(M2C_FIELD(arg0, s128 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x98) = func_00194798(M2C_FIELD(arg0, s128 *, 0x30));
}
