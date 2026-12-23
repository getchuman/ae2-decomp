#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002EA588(s32, s32, s128);
s128 func_002EA8E8(s32, s32, s128);
s128 func_002EB4B8(s32, s32, s128);
s128 func_002EB500(s32, s32, s128);
s128 func_002EB5A8(s32, s32, s128);
s128 func_002EB5D8(s32, s32, s128);
s128 func_002EB670(s32, s32, s128);

s128 func_002EA430(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x580);
    switch (arg1) {
    case 1:
        return func_002EA588(arg0, temp_a1, arg2);
    case 7:
        return func_002EB4B8(arg0, temp_a1, arg2);
    case 5:
        return func_002EA8E8(arg0, temp_a1, arg2);
    case 8:
        return func_002EB670(arg0, temp_a1, arg2);
    case 11:
        return func_002EB5D8(arg0, temp_a1, arg2);
    case 2:
        return func_002EB500(arg0, temp_a1, arg2);
    case 6:
        return func_002EB5A8(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
