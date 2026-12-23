#include "common.h"
s128 func_00144900(s32, s128);
s128 func_001455C0(s32, s128);
s128 func_001455F0(s32, s128);
s128 func_00145730(s32, s128);
s128 func_00145770(s32, s128);
s128 func_001457A0(s32, s128);
s128 func_001457C0(s32, s128);
s128 func_00145880(s32, s128);
s128 func_001458A8(s32, s128);

s128 func_00144810(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_00144900(arg0, arg2);
        break;
    case 2:
        result = func_001455C0(arg0, arg2);
        break;
    case 5:
        result = func_001455F0(arg0, arg2);
        break;
    case 7:
        result = func_00145730(arg0, arg2);
        break;
    case 4:
        result = func_00145770(arg0, arg2);
        break;
    case 8:
        result = func_001457A0(arg0, arg2);
        break;
    case 9:
        result = func_001457C0(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_00145880(arg0, arg2);
        break;
    case 22:
        result = func_001458A8(arg0, arg2);
        break;
    }
    return result;
}
