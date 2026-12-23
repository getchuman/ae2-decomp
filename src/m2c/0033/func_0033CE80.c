#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033CFF8(s32, s32, s128);
s128 func_0033D1F8(s32, s32, s128);
s128 func_0033D2B0(s32, s32, s128);
s128 func_0033D358(s32, s32, s128);
s128 func_0033D4A8(s32, s32, s128);
s128 func_0033D6A8(s32, s32, s128);
s128 func_0033D6C8(s32, s32, s128);
s128 func_0033D700(s32, s32, s128);

s128 func_0033CE80(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3D0);
    switch (arg1) {
    case 0x1:
        return func_0033CFF8(arg0, temp_a1, arg2);
    case 0x5:
        return func_0033D1F8(arg0, temp_a1, arg2);
    case 0x7:
        return func_0033D2B0(arg0, temp_a1, arg2);
    case 0x8:
        return func_0033D4A8(arg0, temp_a1, arg2);
    case 0xB:
        return func_0033D358(arg0, temp_a1, arg2);
    case 0x36:
        return func_0033D6A8(arg0, temp_a1, arg2);
    case 0x6:
        return func_0033D6C8(arg0, temp_a1, arg2);
    case 0x2:
        return func_0033D700(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
