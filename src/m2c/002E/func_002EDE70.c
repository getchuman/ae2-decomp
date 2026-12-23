#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002EDF88(s32, s32, s128);
s128 func_002EE168(s32, s32, s128);
s128 func_002EE420(s32, s32, s128);
s128 func_002EE448(s32, s32, s128);
s128 func_002EE498(s32, s32, s128);

s128 func_002EDE70(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x480);
    switch (arg1) {
    case 1:
        return func_002EDF88(arg0, temp_a1, arg2);
    case 5:
        return func_002EE168(arg0, temp_a1, arg2);
    case 7:
        return func_002EE420(arg0, temp_a1, arg2);
    case 6:
        return func_002EE448(arg0, temp_a1, arg2);
    case 2:
        return func_002EE498(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
