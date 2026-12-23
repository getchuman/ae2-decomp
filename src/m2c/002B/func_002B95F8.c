#include "common.h"
#include "m2c_macros.h"

void func_0029B7B0(s32, s32, f32);

void func_002B95F8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x960) = 0x3E7;
    M2C_FIELD(arg0, s32 *, 0x958) = 0;
    M2C_FIELD(arg0, f32 *, 0x570) = (f32) (M2C_FIELD(arg0, f32 *, 0x570) * 0.6f);
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, f32 *, 0x578) = (f32) (M2C_FIELD(arg0, f32 *, 0x578) * 0.9f);
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        func_0029B7B0(arg0, 7, 0.93f);
    }
}
