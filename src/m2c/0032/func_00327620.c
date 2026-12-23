#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00327778(s32, s32, s128);
s128 func_00327BD8(s32, s32, s128);
s128 func_00327CC0(s32, s32, s128);
s128 func_00327E38(s32, s32, s128);
s128 func_00327E58(s32, s32, s128);
s128 func_00327F38(s32, s32, s128);
s128 func_00327FA8(s32, s32, s128);

s128 func_00327620(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x470);
    switch (arg1) {
    case 1:
        return func_00327778(arg0, temp_a1, arg2);
    case 5:
        return func_00327BD8(arg0, temp_a1, arg2);
    case 7:
        return func_00327CC0(arg0, temp_a1, arg2);
    case 4:
        return func_00327E38(arg0, temp_a1, arg2);
    case 11:
        return func_00327FA8(arg0, temp_a1, arg2);
    case 6:
        return func_00327E58(arg0, temp_a1, arg2);
    case 2:
        return func_00327F38(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
