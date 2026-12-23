#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0031F2D8(s32, s32, s128);
s128 func_0031FA28(s32, s32, s128);
s128 func_0031FC90(s32, s32, s128);
s128 func_0031FC98(s32, s32, s128);
s128 func_0031FCC8(s32, s32, s128);
s128 func_0031FD00(s32, s32, s128);

s128 func_0031F1A0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x1230);
    switch (arg1) {
    case 1:
        return func_0031F2D8(arg0, temp_a1, arg2);
    case 7:
        return func_0031FC90(arg0, temp_a1, arg2);
    case 5:
        return func_0031FA28(arg0, temp_a1, arg2);
    case 2:
        return func_0031FC98(arg0, temp_a1, arg2);
    case 6:
        return func_0031FCC8(arg0, temp_a1, arg2);
    case 21:
        return func_0031FD00(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
