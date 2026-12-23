#include "common.h"

s32 func_00378FC0(s32, s32, s32, s32);

void func_0037E138(s64 arg0, u32 arg1, s32 arg2) {
    if ((arg1 <= 0x7FFFU) && (arg2 >= 0)) {
        if ((arg2 <= 0x7FFF) && !(arg0 & 0xFF000000ULL)) {
            func_00378FC0(0x4A, (s32) ((s64) (arg0 << 0x20) >> 0x20), (s32) arg1, arg2);
        }
    }
}
