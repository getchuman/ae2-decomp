#include "common.h"
s128 func_00149B80(s32, s128);
s128 func_0014A6F8(s32, s128);
s128 func_0014A740(s32, s128);
s128 func_0014A908(s32, s128);
s128 func_0014A970(s32, s128);
s128 func_0014A9B0(s32, s128);
s128 func_0014A9D8(s32, s128);
s128 func_0014AA98(s32, s128);
s128 func_0014AAC0(s32, s128);

s128 func_00149A90(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_00149B80(arg0, arg2);
        break;
    case 2:
        result = func_0014A6F8(arg0, arg2);
        break;
    case 5:
        result = func_0014A740(arg0, arg2);
        break;
    case 7:
        result = func_0014A908(arg0, arg2);
        break;
    case 4:
        result = func_0014A970(arg0, arg2);
        break;
    case 8:
        result = func_0014A9B0(arg0, arg2);
        break;
    case 9:
        result = func_0014A9D8(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_0014AA98(arg0, arg2);
        break;
    case 22:
        result = func_0014AAC0(arg0, arg2);
        break;
    }
    return result;
}
