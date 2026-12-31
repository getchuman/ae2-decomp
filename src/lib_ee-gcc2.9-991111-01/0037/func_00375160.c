#include "common.h"
#include "m2c_macros.h"
s32 func_00374978(s32, s32);
void _extensionAndUserData(s32);



void func_00375160(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x854) = 1;
    M2C_FIELD(arg0, s32 *, 0x84C) = (s32) (M2C_FIELD(arg0, s32 *, 0x850) + 1);
    func_00374978((s32) arg0, 1);
    func_00374978((s32) arg0, 5);
    func_00374978((s32) arg0, 6);
    func_00374978((s32) arg0, 1);
    func_00374978((s32) arg0, 6);
    func_00374978((s32) arg0, 6);
    M2C_FIELD(arg0, s32 *, 0x1A4) = func_00374978((s32) arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x1A8) = func_00374978((s32) arg0, 1);
    _extensionAndUserData((s32) arg0);
}
