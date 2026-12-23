#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_003054D0(s32, s32, s128);
s128 func_00305600(s32, s32, s128);
s128 func_00305688(s32, s32, s128);
s128 func_00305780(s32, s32, s128);
s128 func_003057D0(s32, s32, s128);
s128 func_003057F0(s32, s32, s128);
s128 func_00305870(s32, s32, s128);
s128 func_00305950(s32, s32, s128);

s128 func_00305358(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x400);
    switch (arg1) {
    case 0x1:
        return func_003054D0(arg0, temp_a1, arg2);
    case 0x5:
        return func_00305600(arg0, temp_a1, arg2);
    case 0x7:
        return func_00305688(arg0, temp_a1, arg2);
    case 0x8:
        return func_00305870(arg0, temp_a1, arg2);
    case 0xB:
        return func_003057F0(arg0, temp_a1, arg2);
    case 0x36:
        return func_00305950(arg0, temp_a1, arg2);
    case 0x6:
        return func_00305780(arg0, temp_a1, arg2);
    case 0x2:
        return func_003057D0(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
