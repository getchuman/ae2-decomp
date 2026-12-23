#include "common.h"
s128 func_00156E68(s32, s128);
s128 func_001576D8(s32, s128);
s128 func_00157708(s32, s128);
s128 func_00157820(s32, s128);
s128 func_00157870(s32, s128);
s128 func_001578A0(s32, s128);
s128 func_001578C0(s32, s128);
s128 func_00157980(s32, s128);
s128 func_001579A8(s32, s128);

s128 func_00152E20(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_00156E68(arg0, arg2);
        break;
    case 2:
        result = func_001576D8(arg0, arg2);
        break;
    case 5:
        result = func_00157708(arg0, arg2);
        break;
    case 7:
        result = func_00157820(arg0, arg2);
        break;
    case 4:
        result = func_00157870(arg0, arg2);
        break;
    case 8:
        result = func_001578A0(arg0, arg2);
        break;
    case 9:
        result = func_001578C0(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_00157980(arg0, arg2);
        break;
    case 22:
        result = func_001579A8(arg0, arg2);
        break;
    }
    return result;
}
