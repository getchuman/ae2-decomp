#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00336DA0(s32, s32, s128);
s128 func_003371F8(s32, s32, s128);
s128 func_00336FD8(s32, s32, s128);
s128 func_003375A0(s32, s32, s128);
s128 func_003375C0(s32, s32, s128);
s128 func_00337518(s32, s32, s128);
s128 func_00337370(s32, s32, s128);

s128 func_00336C48(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3f0);
    switch (arg1) {
    case 1:
        return func_00336DA0(arg0, temp_a1, arg2);
    case 5:
        return func_00336FD8(arg0, temp_a1, arg2);
    case 7:
        return func_003371F8(arg0, temp_a1, arg2);
    case 11:
        return func_00337370(arg0, temp_a1, arg2);
    case 8:
        return func_00337518(arg0, temp_a1, arg2);
    case 6:
        return func_003375A0(arg0, temp_a1, arg2);
    case 2:
        return func_003375C0(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
