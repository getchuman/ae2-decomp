#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D4908(s32, s32, s128);
s128 func_002D4FE8(s32, s32, s128);
s128 func_002D56F8(s32, s32, s128);
s128 func_002D5720(s32, s32, s128);
s128 func_002D5790(s32, s32, s128);

s128 func_002D47F0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x450);
    switch (arg1) {
    case 1:
        return func_002D4908(arg0, temp_a1, arg2);
    case 7:
        return func_002D56F8(arg0, temp_a1, arg2);
    case 5:
        return func_002D4FE8(arg0, temp_a1, arg2);
    case 2:
        return func_002D5720(arg0, temp_a1, arg2);
    case 6:
        return func_002D5790(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
