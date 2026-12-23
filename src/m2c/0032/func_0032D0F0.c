#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0032D268(s32, s32, s128);
s128 func_0032D568(s32, s32, s128);
s128 func_0032D6B0(s32, s32, s128);
s128 func_0032DA50(s32, s32, s128);
s128 func_0032DB30(s32, s32, s128);
s128 func_0032DB98(s32, s32, s128);
s128 func_0032DD50(s32, s32, s128);
s128 func_0032DD70(s32, s32, s128);

s128 func_0032D0F0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x580);
    switch (arg1) {
    case 0x1:
        return func_0032D268(arg0, temp_a1, arg2);
    case 0x5:
        return func_0032D568(arg0, temp_a1, arg2);
    case 0x7:
        return func_0032D6B0(arg0, temp_a1, arg2);
    case 0x8:
        return func_0032DB98(arg0, temp_a1, arg2);
    case 0xB:
        return func_0032DB30(arg0, temp_a1, arg2);
    case 0x36:
        return func_0032DD50(arg0, temp_a1, arg2);
    case 0x6:
        return func_0032DA50(arg0, temp_a1, arg2);
    case 0x2:
        return func_0032DD70(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
