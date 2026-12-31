#include "common.h"

s32 _sceSifLoadModuleBuffer(s32, s32, s32, s32);

void func_003A4330(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    _sceSifLoadModuleBuffer(arg0, arg1, arg2, (s32) sp);
}
