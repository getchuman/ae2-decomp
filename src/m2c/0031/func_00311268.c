#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00311400(s32, s32, s128);
s128 func_00311810(s32, s32, s128);
s128 func_00311C00(s32, s32, s128);
s128 func_00311D10(s32, s32, s128);
s128 func_00311D30(s32, s32, s128);
s128 func_00311D88(s32, s32, s128);
s128 func_00311DA8(s32, s32, s128);
s128 func_00312110(s32, s32, s128);
s128 func_00312410(s32, s32, s128);

s128 func_00311268(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x430);
    switch (arg1) {
    case 0x1:
        return func_00311400(arg0, temp_a1, arg2);
    case 0x5:
        return func_00311810(arg0, temp_a1, arg2);
    case 0x7:
        return func_00311C00(arg0, temp_a1, arg2);
    case 0x4:
        return func_00311D10(arg0, temp_a1, arg2);
    case 0x8:
        return func_00312110(arg0, temp_a1, arg2);
    case 0xB:
        return func_00311DA8(arg0, temp_a1, arg2);
    case 0x36:
        return func_00312410(arg0, temp_a1, arg2);
    case 0x6:
        return func_00311D30(arg0, temp_a1, arg2);
    case 0x2:
        return func_00311D88(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
