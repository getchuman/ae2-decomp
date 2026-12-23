#include "common.h"
#include "m2c_macros.h"

s16 func_00301DE0(u32);

void func_00302360(void *arg0, s32 arg1) {
    s32 value3;
    void *temp_v0;
    s32 value2;
    u32 value1;

    M2C_FIELD(arg0, s32 *, 0x75C) = 0;
    M2C_FIELD(arg0, s32 *, 0x754) = arg1;
    M2C_FIELD(arg0, f32 *, 0x76C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x770) = 0;
    value3 = M2C_FIELD(arg0, s32 *, 0x3F0);
    value2 = value3;
    value1 = value2;
    temp_v0 = func_00301DE0(value1);
    M2C_FIELD(arg0, s32 *, 0x758) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x760) = 0;
    M2C_FIELD(arg0, s32 *, 0x764) = 1;
    M2C_FIELD(arg0, u32 *, 0x768) = -1;
}
