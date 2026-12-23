#include "common.h"

s32 func_0037C0A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0 & 0xFF;
    return (temp_v0 + ((s32) (((arg1 & 0xFF) - temp_v0) * (arg3 & 0xFF)) / (s32) (arg2 & 0xFF))) & 0xFF;
}
