#include "common.h"

s32 func_00378FC0(s32, s32, s32, s32);

s32 func_0037E058(s32 arg0) {
    if (!(arg0 & 0xFF000000ULL)) {
        func_00378FC0(0x4B, (s32) ((s64) ((s64) arg0 << 0x20) >> 0x20), 0, 0);
    }
    return 0;
}
