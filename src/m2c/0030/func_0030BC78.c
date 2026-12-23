#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0030BE50(s32, s32, s128);
s128 func_0030C450(s32, s32, s128);
s128 func_0030C910(s32, s32, s128);
s128 func_0030CB08(s32, s32, s128);
s128 func_0030CB50(s32, s32, s128);
s128 func_0030CE60(s32, s32, s128);
s128 func_0030D008(s32, s32, s128);
s128 func_0030D280(s32, s32, s128);
s128 func_0030D4B8(s32, s32, s128);
s128 func_0030D528(s32, s32, s128);
s128 func_0030D558(s32, s32, s128);

s128 func_0030BC78(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x540);
    switch (arg1) {
    case 0x1:
        return func_0030BE50(arg0, temp_a1, arg2);
    case 0x5:
        return func_0030C450(arg0, temp_a1, arg2);
    case 0x7:
        return func_0030C910(arg0, temp_a1, arg2);
    case 0x12:
        return func_0030D008(arg0, temp_a1, arg2);
    case 0xB:
        return func_0030CB50(arg0, temp_a1, arg2);
    case 0x8:
        return func_0030CE60(arg0, temp_a1, arg2);
    case 0x36:
        return func_0030D280(arg0, temp_a1, arg2);
    case 0x6:
        return func_0030CB08(arg0, temp_a1, arg2);
    case 0x2:
        return func_0030D4B8(arg0, temp_a1, arg2);
    case 0x10:
        return func_0030D528(arg0, temp_a1, arg2);
    case 0x11:
        return func_0030D558(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
