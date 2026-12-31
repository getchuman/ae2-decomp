#include "common.h"

void _sendDataToIPU(void *, s32, s32);

void func_003701B0(u8 *arg0, s32 arg1, s32 arg2)
{
    _sendDataToIPU(*(void **) (arg0 + 0x40), arg1, (arg2 + 0x13) / 16 * 16);
}
