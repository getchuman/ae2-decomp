#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033FE08(s32, s32, s128);
s128 func_00340238(s32, s32, s128);
s128 func_00340380(s32, s32, s128);
s128 func_00340500(s32, s32, s128);
s128 func_00340520(s32, s32, s128);
s128 func_00340678(s32, s32, s128);
s128 func_00340688(s32, s32, s128);
s128 func_003406A8(s32, s32, s128);
s128 func_00340948(s32, s32, s128);
s128 func_003409D8(s32, s32, s128);

s128 func_0033FC50(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x520);
    switch (arg1) {
    case 1:
        return func_0033FE08(arg0, temp_a1, arg2);
    case 5:
        return func_00340238(arg0, temp_a1, arg2);
    case 7:
        return func_00340380(arg0, temp_a1, arg2);
    case 4:
        return func_00340500(arg0, temp_a1, arg2);
    case 11:
        return func_003406A8(arg0, temp_a1, arg2);
    case 6:
        return func_00340520(arg0, temp_a1, arg2);
    case 2:
        return func_00340688(arg0, temp_a1, arg2);
    case 15:
        return func_00340948(arg0, temp_a1, arg2);
    case 14:
        return func_003409D8(arg0, temp_a1, arg2);
    case 17:
        return func_00340678(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
