#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033DE58(s32, s32, s128);
s128 func_0033DEA8(s32, s32, s128);
s128 func_0033DF58(s32, s32, s128);
s128 func_0033DF80(s32, s32, s128);
s128 func_0033DFA0(s32, s32, s128);
s128 func_0033DFC0(s32, s32, s128);

s128 func_0033DD20(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x3F0);
    switch (arg1) {
    case 0x1:
        return func_0033DE58(arg0, temp_a1, arg2);
    case 0x5:
        return func_0033DEA8(arg0, temp_a1, arg2);
    case 0x7:
        return func_0033DF58(arg0, temp_a1, arg2);
    case 0x36:
        return func_0033DFA0(arg0, temp_a1, arg2);
    case 0x6:
        return func_0033DF80(arg0, temp_a1, arg2);
    case 0x2:
        return func_0033DFC0(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
