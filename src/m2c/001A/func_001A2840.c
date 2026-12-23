#include "common.h"

s32 func_001A2128(s32);
s32 func_003A0AF8(s32, s32, ...);
s32 func_003A0D80(s32);

s32 func_001A2840(s32 arg0) {
    s32 temp_v0;
    u32 var_s0;

    temp_v0 = func_003A0AF8(func_001A2128(arg0), 1);
    var_s0 = (u32) ~temp_v0 >> 0x1F;
    if (temp_v0 >= 0) {
        func_003A0D80(temp_v0);
    }
    return (s32) var_s0;
}
