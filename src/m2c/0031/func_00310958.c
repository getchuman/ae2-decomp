#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00310AB0(s32, s32, s128);
s128 func_00310BA0(s32, s32, s128);
s128 func_00310C30(s32, s32, s128);
s128 func_00310D10(s32, s32, s128);
s128 func_00310D48(s32, s32, s128);
s128 func_00310D68(s32, s32, s128);
s128 func_00310DA8(s32, s32, s128);

s128 func_00310958(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3E0);
    switch (arg1) {
    case 0x1:
        return func_00310AB0(arg0, temp_a1, arg2);
    case 0x5:
        return func_00310BA0(arg0, temp_a1, arg2);
    case 0x7:
        return func_00310C30(arg0, temp_a1, arg2);
    case 0x36:
        return func_00310DA8(arg0, temp_a1, arg2);
    case 0xB:
        return func_00310D68(arg0, temp_a1, arg2);
    case 0x6:
        return func_00310D10(arg0, temp_a1, arg2);
    case 0x2:
        return func_00310D48(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
