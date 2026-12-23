#include "common.h"

s32 func_0036B1C8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    *(s32 *)arg0 = arg1;
    return ((u32) temp_v0 >> 8) & 1;
}
