#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D65B0(s32, s32, s128);
s128 func_002D6B50(s32, s32, s128);
s128 func_002D6DB0(s32, s32, s128);
s128 func_002D6DD8(s32, s32, s128);
s128 func_002D6E48(s32, s32, s128);

s128 func_002D6498(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3D0);
    switch (arg1) {
    case 1:
        return func_002D65B0(arg0, temp_a1, arg2);
    case 7:
        return func_002D6DB0(arg0, temp_a1, arg2);
    case 5:
        return func_002D6B50(arg0, temp_a1, arg2);
    case 2:
        return func_002D6DD8(arg0, temp_a1, arg2);
    case 6:
        return func_002D6E48(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
