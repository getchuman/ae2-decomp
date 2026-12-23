#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00329470(s32, s32, s128);
s128 func_003296D0(s32, s32, s128);
s128 func_00329DA0(s32, s32, s128);
s128 func_00329DF0(s32, s32, s128);
s128 func_00329E10(s32, s32, s128);

s128 func_00329358(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x4A0);
    switch (arg1) {
    case 1:
        return func_00329470(arg0, temp_a1, arg2);
    case 5:
        return func_003296D0(arg0, temp_a1, arg2);
    case 7:
        return func_00329DA0(arg0, temp_a1, arg2);
    case 6:
        return func_00329DF0(arg0, temp_a1, arg2);
    case 2:
        return func_00329E10(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
