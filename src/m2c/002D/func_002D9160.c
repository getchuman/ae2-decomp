#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D92F8(s32, s32, s128);
s128 func_002D97F8(s32, s32, s128);
s128 func_002D9D90(s32, s32, s128);
s128 func_002D9FA0(s32, s32, s128);
s128 func_002D9FE0(s32, s32, s128);
s128 func_002DA0F0(s32, s32, s128);
s128 func_002DA208(s32, s32, s128);
s128 func_002DA248(s32, s32, s128);
s128 func_002DA368(s32, s32, s128);

s128 func_002D9160(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x7F0);
    switch (arg1) {
    case 0x1:
        return func_002D92F8(arg0, temp_a1, arg2);
    case 0x5:
        return func_002D97F8(arg0, temp_a1, arg2);
    case 0x7:
        return func_002D9D90(arg0, temp_a1, arg2);
    case 0x8:
        return func_002DA0F0(arg0, temp_a1, arg2);
    case 0xB:
        return func_002D9FE0(arg0, temp_a1, arg2);
    case 0x36:
        return func_002DA208(arg0, temp_a1, arg2);
    case 0x6:
        return func_002D9FA0(arg0, temp_a1, arg2);
    case 0xE:
        return func_002DA248(arg0, temp_a1, arg2);
    case 0x2:
        return func_002DA368(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
