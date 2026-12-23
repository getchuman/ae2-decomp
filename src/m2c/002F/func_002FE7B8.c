#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002FF2E8(s32, s32, s128);
s128 func_002FF4A8(s32, s32, s128);
s128 func_002FFAC0(s32, s32, s128);
s128 func_002FFB78(s32, s32, s128);
s128 func_002FFBE0(s32, s32, s128);
s128 func_002FFC38(s32, s32, s128);

s128 func_002FE7B8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x9d0);
    switch (arg1) {
    case 1:
        return func_002FF2E8(arg0, temp_a1, arg2);
    case 5:
        return func_002FF4A8(arg0, temp_a1, arg2);
    case 7:
        return func_002FFAC0(arg0, temp_a1, arg2);
    case 4:
        return func_002FFB78(arg0, temp_a1, arg2);
    case 6:
        return func_002FFBE0(arg0, temp_a1, arg2);
    case 2:
        return func_002FFC38(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
