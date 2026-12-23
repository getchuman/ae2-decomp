#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033D898(s32, s32, s128);
s128 func_0033DA78(s32, s32, s128);
s128 func_0033DB10(s32, s32, s128);
s128 func_0033DBC8(s32, s32, s128);
s128 func_0033DCB8(s32, s32, s128);
s128 func_0033DCC0(s32, s32, s128);
s128 func_0033DCE0(s32, s32, s128);
s128 func_0033DD00(s32, s32, s128);

s128 func_0033D720(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3D0);
    switch (arg1) {
    case 0x1:
        return func_0033D898(arg0, temp_a1, arg2);
    case 0x7:
        return func_0033DB10(arg0, temp_a1, arg2);
    case 0x5:
        return func_0033DA78(arg0, temp_a1, arg2);
    case 0x8:
        return func_0033DCB8(arg0, temp_a1, arg2);
    case 0xB:
        return func_0033DBC8(arg0, temp_a1, arg2);
    case 0x36:
        return func_0033DCC0(arg0, temp_a1, arg2);
    case 0x6:
        return func_0033DCE0(arg0, temp_a1, arg2);
    case 0x2:
        return func_0033DD00(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
