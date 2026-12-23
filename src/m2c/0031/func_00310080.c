#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00310198(s32, s32, s128);
s128 func_003103B0(s32, s32, s128);
s128 func_00310698(s32, s32, s128);
s128 func_00310900(s32, s32, s128);
s128 func_00310938(s32, s32, s128);

s128 func_00310080(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x410);
    switch (arg1) {
    case 1:
        return func_00310198(arg0, temp_a1, arg2);
    case 5:
        return func_003103B0(arg0, temp_a1, arg2);
    case 7:
        return func_00310698(arg0, temp_a1, arg2);
    case 6:
        return func_00310900(arg0, temp_a1, arg2);
    case 2:
        return func_00310938(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
