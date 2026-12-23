#include "common.h"

void func_003769D8(u8 *, s32);

void func_00376980(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    *(s32 *) (arg0 + 0x8) = arg1;
    *(s32 *) (arg0 + 0xC) = arg1;
    *(s64 *) (arg0 + 0x0) = 0;
    *(s32 *) (arg0 + 0x10) = 0;
    *(s64 *) (arg0 + 0x18) = 0;
    *(s32 *) (arg0 + 0x20) = arg2;
    *(s32 *) (arg0 + 0x24) = arg2 + arg3;
    *(s32 *) (arg0 + 0x28) = arg3;
    func_003769D8(arg0, 0);
}
