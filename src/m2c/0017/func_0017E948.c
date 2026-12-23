#include "common.h"

s32 func_001D38E8(s128, s128, s32, s32, s32, s32);

s32 func_0017E948(s128 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x20];

    return func_001D38E8(arg0, arg1, (s32) sp, (s32) (sp + 0x10), 7, arg2) != 0;
}
