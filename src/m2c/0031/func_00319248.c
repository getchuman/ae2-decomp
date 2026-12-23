#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_003193E0(s32, s32, s128);
s128 func_003195B8(s32, s32, s128);
s128 func_00319658(s32, s32, s128);
s128 func_00319700(s32, s32, s128);
s128 func_00319720(s32, s32, s128);
s128 func_00319770(s32, s32, s128);
s128 func_00319790(s32, s32, s128);
s128 func_00319860(s32, s32, s128);
s128 func_00319930(s32, s32, s128);

s128 func_00319248(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x410);
    switch (arg1) {
    case 0x1:
        return func_003193E0(arg0, temp_a1, arg2);
    case 0x5:
        return func_003195B8(arg0, temp_a1, arg2);
    case 0x7:
        return func_00319658(arg0, temp_a1, arg2);
    case 0x4:
        return func_00319700(arg0, temp_a1, arg2);
    case 0x8:
        return func_00319860(arg0, temp_a1, arg2);
    case 0xB:
        return func_00319790(arg0, temp_a1, arg2);
    case 0x36:
        return func_00319930(arg0, temp_a1, arg2);
    case 0x6:
        return func_00319720(arg0, temp_a1, arg2);
    case 0x2:
        return func_00319770(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
