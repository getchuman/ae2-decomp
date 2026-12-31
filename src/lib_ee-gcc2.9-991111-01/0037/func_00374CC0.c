#include "common.h"
#include "m2c_macros.h"
s32 func_00374978(s32, s32);
void _extensionAndUserData(s32);
void func_003750A0(s32);
void func_003750E8(s32, s32);



void func_00374CC0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_00374978(arg0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x150) = func_00374978(arg0, 3);
    func_00374978(arg0, 0x10);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x150) - 2) < 2U) {
        M2C_FIELD(arg0, s32 *, 0x154) = func_00374978(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x158) = func_00374978(arg0, 3);
    }
    if (M2C_FIELD(arg0, s32 *, 0x150) == 3) {
        M2C_FIELD(arg0, s32 *, 0x15C) = func_00374978(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x160) = func_00374978(arg0, 3);
    }
    func_003750A0(arg0);
    _extensionAndUserData(arg0);
    func_003750E8(arg0, temp_s1);
}
