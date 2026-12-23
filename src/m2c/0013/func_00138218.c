#include "common.h"
#include "m2c_macros.h"

s32 func_0017D448(s32, s32);

s8 func_00138218(void *arg0, void *arg1, s32 arg2) {
    f32 value7;
    s32 value6;
    f32 value5;
    s32 value4;
    s32 value3;
    u32 value2;
    s32 value1;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        M2C_FIELD(arg1, u32 *, 0x4C) = (s32) (arg2 | 1);
    } else {
        M2C_FIELD(arg1, u32 *, 0x4C) = (s32) (7 | arg2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        value1 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg1, s32 *, 0x40) = (s32) value1;
        value4 = M2C_FIELD(arg0, s32 *, 0x1C);
        value3 = value4;
        M2C_FIELD(arg1, s32 *, 0x60) = (s32) value3;
        value6 = M2C_FIELD(arg1, s32 *, 0x4C);
        value2 = value6;
        M2C_FIELD(arg1, f32 *, 0x48) = (f32) ((M2C_FIELD(arg0, f32 *, 4)) - 1.0f);
        value7 = M2C_FIELD(arg0, f32 *, 0x20);
        value5 = value7;
        M2C_FIELD(arg1, f32 *, 0x64) = (f32) (value5 - 1.0f);
        M2C_FIELD(arg1, f32 *, 0x68) = (f32) ((f32) M2C_FIELD(arg0, s32 *, 0x24) / (f32) M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg1, u32 *, 0x4C) = (value2 | 8);
    } else {
        M2C_FIELD(arg1, f32 *, 0x48) = (f32) ((M2C_FIELD(arg0, f32 *, 4)) - 1.0f);
        M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s128 *, 0);
    }
    func_0017D448((s32) arg1, (s32) (arg0 + 0x40));
}
