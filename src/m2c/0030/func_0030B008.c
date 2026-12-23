#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0030B220(s32, s32, s128);
s128 func_0030B408(s32, s32, s128);
s128 func_0030B970(s32, s32, s128);
s128 func_0030BBD0(s32, s32, s128);

s128 func_0030B008(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x90);
    switch (arg1) {
    case 1:
        return func_0030B220(arg0, temp_a1, arg2);
    case 5:
        return func_0030B408(arg0, temp_a1, arg2);
    case 7:
        return func_0030B970(arg0, temp_a1, arg2);
    case 2:
        return func_0030BBD0(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
