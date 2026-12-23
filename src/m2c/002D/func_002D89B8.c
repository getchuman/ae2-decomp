#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002D8AD0(s32, s32, s128);
s128 func_002D8B68(s32, s32, s128);
s128 func_002D8BD8(s32, s32, s128);
s128 func_002D8C00(s32, s32, s128);
s128 func_002D8C20(s32, s32, s128);

s128 func_002D89B8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x470);
    switch (arg1) {
    case 1:
        return func_002D8AD0(arg0, temp_a1, arg2);
    case 5:
        return func_002D8B68(arg0, temp_a1, arg2);
    case 7:
        return func_002D8BD8(arg0, temp_a1, arg2);
    case 6:
        return func_002D8C00(arg0, temp_a1, arg2);
    case 2:
        return func_002D8C20(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
