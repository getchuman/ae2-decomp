#include "common.h"
s128 func_0013F4E8(s32, s128);
s128 func_0013FCA8(s32, s128);
s128 func_0013FCD8(s32, s128);
s128 func_0013FE60(s32, s128);
s128 func_0013FE88(s32, s128);
s128 func_0013FEB8(s32, s128);
s128 func_0013FED8(s32, s128);
s128 func_0013FF98(s32, s128);
s128 func_0013FFC0(s32, s128);

s128 func_0013F3F8(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_0013F4E8(arg0, arg2);
        break;
    case 2:
        result = func_0013FCA8(arg0, arg2);
        break;
    case 5:
        result = func_0013FCD8(arg0, arg2);
        break;
    case 7:
        result = func_0013FE60(arg0, arg2);
        break;
    case 4:
        result = func_0013FE88(arg0, arg2);
        break;
    case 8:
        result = func_0013FEB8(arg0, arg2);
        break;
    case 9:
        result = func_0013FED8(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_0013FF98(arg0, arg2);
        break;
    case 22:
        result = func_0013FFC0(arg0, arg2);
        break;
    }
    return result;
}
