#include "common.h"

s32 func_001DA910(s32, s32, s128);
s128 func_00297EB8(s32, s32, s128);
s128 func_00297FB8(s32, s32, s128);
s128 func_00298028(s32, s32, s128);

s128 func_00297DE0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a3;

    temp_a3 = func_001DA910(arg0, 0xC, arg2);
    switch (arg1) {
    case 1:
        return func_00297EB8(arg0, temp_a3, arg2);
    case 7:
        return func_00297FB8(arg0, temp_a3, arg2);
    case 11:
        return func_00298028(arg0, temp_a3, arg2);
    default:
        return 0;
    }
}
