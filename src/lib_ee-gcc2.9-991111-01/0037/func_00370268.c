#include "common.h"

s32 func_003705B8();

s32 func_00370268(u8 *arg0, u32 arg1, s32 arg2, s32 arg3)
{
    u8 *work = *(u8 **) (arg0 + 0x40);

    *(s32 *) (work + 0xB0) = 0;
    *(s32 *) (work + 0xD8) = (arg1 & 0x0FFFFFFF) | 0x20000000;
    *(s32 *) (work + 0xE4) = arg2 * arg3;
    *(s32 *) (work + 0xDC) = arg2 << 4;
    *(s32 *) (work + 0xE0) = arg3 << 4;
    return func_003705B8(arg0);
}
