#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0030A930(s32, s32, s128);
s128 func_0030AAE0(s32, s32, s128);
s128 func_0030ABF0(s32, s32, s128);
s128 func_0030AEC0(s32, s32, s128);
s128 func_0030AF30(s32, s32, s128);

s128 func_0030A6E8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x90);
    switch (arg1) {
    case 1:
        return func_0030A930(arg0, temp_a1, arg2);
    case 5:
        return func_0030AAE0(arg0, temp_a1, arg2);
    case 7:
        return func_0030ABF0(arg0, temp_a1, arg2);
    case 8:
    case 11:
        return func_0030AF30(arg0, temp_a1, arg2);
    case 2:
        return func_0030AEC0(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
