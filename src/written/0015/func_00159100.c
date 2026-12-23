#include "common.h"
s128 func_001593B8(s32, s128);
s128 func_0015A800(s32, s128);
s128 func_0015A830(s32, s128);
s128 func_0015AA28(s32, s128);
s128 func_0015AAD8(s32, s128);
s128 func_0015AB08(s32, s128);
s128 func_0015AB80(s32, s128);
s128 func_0015AC40(s32, s128);
s128 func_0015AC68(s32, s128);

s128 func_00159100(s32 arg0, s32 arg1, s128 arg2) {
    s128 result = 0;

    switch (arg1) {
    case 1:
        result = func_001593B8(arg0, arg2);
        break;
    case 2:
        result = func_0015A800(arg0, arg2);
        break;
    case 5:
        result = func_0015A830(arg0, arg2);
        break;
    case 7:
        result = func_0015AA28(arg0, arg2);
        break;
    case 4:
        result = func_0015AAD8(arg0, arg2);
        break;
    case 8:
        result = func_0015AB08(arg0, arg2);
        break;
    case 9:
        result = func_0015AB80(arg0, arg2);
        break;
    case 10:
        result = -1;
        break;
    case 21:
        result = func_0015AC40(arg0, arg2);
        break;
    case 22:
        result = func_0015AC68(arg0, arg2);
        break;
    }
    return result;
}
