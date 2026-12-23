#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00306008(s32, s32, s128);
s128 func_00306778(s32, s32, s128);
s128 func_003069F8(s32, s32, s128);
s128 func_00306BB8(s32, s32, s128);
s128 func_00306C30(s32, s32, s128);
s128 func_00306A38(s32, s32, s128);
s128 func_00306A30(s32, s32, s128);
s128 func_00306B60(s32, s32, s128);

s128 func_00305E90(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0xf60);
    switch (arg1) {
    case 1:
        return func_00306008(arg0, temp_a1, arg2);
    case 5:
        return func_00306778(arg0, temp_a1, arg2);
    case 7:
        return func_003069F8(arg0, temp_a1, arg2);
    case 11:
        return func_00306A30(arg0, temp_a1, arg2);
    case 8:
        return func_00306A38(arg0, temp_a1, arg2);
    case 6:
        return func_00306B60(arg0, temp_a1, arg2);
    case 2:
        return func_00306BB8(arg0, temp_a1, arg2);
    case 54:
        return func_00306C30(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
