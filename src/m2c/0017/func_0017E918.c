#include "common.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);

s32 func_0017E918(s128 arg0, s128 arg1) {
    u8 sp[0x20];

    return func_001D3CE0(arg0, arg1, (s32) sp, (s32) (sp + 0x10), 7, 0) != 0;
}
