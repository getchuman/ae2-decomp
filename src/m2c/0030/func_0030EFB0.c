#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0030F0C8(s32, s32, s128);
s128 func_0030F1F8(s32, s32, s128);
s128 func_0030F2E0(s32, s32, s128);
s128 func_0030F340(s32, s32, s128);
s128 func_0030F360(s32, s32, s128);

s128 func_0030EFB0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x560);
    switch (arg1) {
    case 1:
        return func_0030F0C8(arg0, temp_a1, arg2);
    case 5:
        return func_0030F1F8(arg0, temp_a1, arg2);
    case 7:
        return func_0030F2E0(arg0, temp_a1, arg2);
    case 6:
        return func_0030F340(arg0, temp_a1, arg2);
    case 2:
        return func_0030F360(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
