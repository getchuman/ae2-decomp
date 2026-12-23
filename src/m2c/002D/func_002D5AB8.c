#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D5BD0(s32, s32, s128);
s128 func_002D6150(s32, s32, s128);
s128 func_002D6330(s32, s32, s128);
s128 func_002D6358(s32, s32, s128);
s128 func_002D63B8(s32, s32, s128);

s128 func_002D5AB8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3E0);
    switch (arg1) {
    case 1:
        return func_002D5BD0(arg0, temp_a1, arg2);
    case 7:
        return func_002D6330(arg0, temp_a1, arg2);
    case 5:
        return func_002D6150(arg0, temp_a1, arg2);
    case 2:
        return func_002D6358(arg0, temp_a1, arg2);
    case 6:
        return func_002D63B8(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
