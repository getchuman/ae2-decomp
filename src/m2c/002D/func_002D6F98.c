#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D70D0(s32, s32, s128);
s128 func_002D74A0(s32, s32, s128);
s128 func_002D7AB8(s32, s32, s128);
s128 func_002D7BA8(s32, s32, s128);
s128 func_002D7BB8(s32, s32, s128);
s128 func_002D7C10(s32, s32, s128);

s128 func_002D6F98(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x480);
    switch (arg1) {
    case 1:
        return func_002D70D0(arg0, temp_a1, arg2);
    case 5:
        return func_002D74A0(arg0, temp_a1, arg2);
    case 7:
        return func_002D7AB8(arg0, temp_a1, arg2);
    case 4:
        return func_002D7BA8(arg0, temp_a1, arg2);
    case 6:
        return func_002D7BB8(arg0, temp_a1, arg2);
    case 2:
        return func_002D7C10(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
