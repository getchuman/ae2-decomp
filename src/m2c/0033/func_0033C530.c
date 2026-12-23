#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033C6A8(s32, s32, s128);
s128 func_0033C890(s32, s32, s128);
s128 func_0033C8D0(s32, s32, s128);
s128 func_0033CB98(s32, s32, s128);
s128 func_0033CBB8(s32, s32, s128);
s128 func_0033CC28(s32, s32, s128);
s128 func_0033CC30(s32, s32, s128);
s128 func_0033CC50(s32, s32, s128);

s128 func_0033C530(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x4B0);
    switch (arg1) {
    case 0x1:
        return func_0033C6A8(arg0, temp_a1, arg2);
    case 0x5:
        return func_0033C890(arg0, temp_a1, arg2);
    case 0x7:
        return func_0033C8D0(arg0, temp_a1, arg2);
    case 0xB:
        return func_0033CBB8(arg0, temp_a1, arg2);
    case 0x8:
        return func_0033CC28(arg0, temp_a1, arg2);
    case 0x36:
        return func_0033CB98(arg0, temp_a1, arg2);
    case 0x6:
        return func_0033CC30(arg0, temp_a1, arg2);
    case 0x2:
        return func_0033CC50(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
