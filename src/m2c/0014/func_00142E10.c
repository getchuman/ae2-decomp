#include "common.h"
#include "m2c_macros.h"

void func_00139980(s32);
s32 func_001429D0(s128);

void func_00142E10(void *arg0, s128 arg1, s32 arg2, f32 fparg0) {
    s32 value2;
    s32 value1;
    s32 temp_v0;

    value2 = M2C_FIELD(arg0, s32 *, 0);
    value1 = value2;
    func_00139980(value1);
    M2C_FIELD(arg0, s32 *, 0x3C4) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C8) = 0;
    M2C_FIELD(arg0, s128 *, 0x3E0) = arg1;
    temp_v0 = func_001429D0(arg1);
    M2C_FIELD(arg0, f32 *, 0x3F4) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x3D4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3CC) = temp_v0;
}
