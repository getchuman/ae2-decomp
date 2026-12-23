#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_002EBF88(s32, s32, s128);
s128 func_002EC6F0(s32, s32, s128);
s128 func_002EC9F8(s32, s32, s128);
s128 func_002ECA70(s32, s32, s128);
s128 func_002ECB10(s32, s32, s128);
s128 func_002ECB58(s32, s32, s128);

s128 func_002EBE50(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x510);
    switch (arg1) {
    case 1:
        return func_002EBF88(arg0, temp_a1, arg2);
    case 5:
        return func_002EC6F0(arg0, temp_a1, arg2);
    case 7:
        return func_002EC9F8(arg0, temp_a1, arg2);
    case 6:
        return func_002ECB10(arg0, temp_a1, arg2);
    case 4:
        return func_002ECA70(arg0, temp_a1, arg2);
    case 2:
        return func_002ECB58(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
