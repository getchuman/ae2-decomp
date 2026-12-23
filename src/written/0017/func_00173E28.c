#include "common.h"
s128 func_00173F18(s32, s128);
s128 func_00174BA8(s32, s128);
s128 func_00174BD8(s32, s128);
s128 func_00174D40(s32, s128);
s128 func_00174D80(s32, s128);
s128 func_00174DC0(s32, s128);
s128 func_00174E20(s32, s128);
s128 func_00174EE0(s32, s128);
s128 func_00174F08(s32, s128);

s128 func_00173E28(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_00173F18(arg0, arg2);
        break;
    case 2:
        result = func_00174BA8(arg0, arg2);
        break;
    case 5:
        result = func_00174BD8(arg0, arg2);
        break;
    case 7:
        result = func_00174D40(arg0, arg2);
        break;
    case 4:
        result = func_00174D80(arg0, arg2);
        break;
    case 8:
        result = func_00174DC0(arg0, arg2);
        break;
    case 9:
        result = func_00174E20(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_00174EE0(arg0, arg2);
        break;
    case 22:
        result = func_00174F08(arg0, arg2);
        break;
    }
    return result;
}
