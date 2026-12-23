#include "common.h"

void func_001A95B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s64 *)arg0 = (s64) (((s64) arg1 << 0x20) | ((u64) ((s64) arg2 << 0x20) >> 4) | ((u64) ((s64) arg3 << 0x20) >> 0x20));
}
