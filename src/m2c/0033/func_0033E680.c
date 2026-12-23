#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_0033E798(s32, s32, s128);
s128 func_0033E938(s32, s32, s128);
s128 func_0033E9A8(s32, s32, s128);
s128 func_0033EE20(s32, s32, s128);
s128 func_0033EE78(s32, s32, s128);

s128 func_0033E680(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x690);
    switch (arg1) {
    case 1:
        return func_0033E798(arg0, temp_a1, arg2);
    case 5:
        return func_0033E938(arg0, temp_a1, arg2);
    case 7:
        return func_0033E9A8(arg0, temp_a1, arg2);
    case 6:
        return func_0033EE20(arg0, temp_a1, arg2);
    case 2:
        return func_0033EE78(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
