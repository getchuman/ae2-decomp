#include "common.h"
#include "m2c_macros.h"

void func_0024A2A0(s32, s32, s128);
void func_0024B390(s32, s32);

void func_0024B3D0(s128 arg0, s128 arg1, s32 arg2, s128 arg3) {
    u8 sp[0x30];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    M2C_FIELD(sp, s128 *, 0x20) = arg3;
    func_0024A2A0((s32) func_0024B390, (s32) sp, arg0);
}
