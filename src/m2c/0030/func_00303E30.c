#include "common.h"

s32 func_001DA910(s32, s32);
s128 func_00303FA8(s32, s32, s128);
s128 func_00304118(s32, s32, s128);
s128 func_00304468(s32, s32, s128);
s128 func_003044C8(s32, s32, s128);
s128 func_00304580(s32, s32, s128);
s128 func_003045F8(s32, s32, s128);
s128 func_003046C8(s32, s32, s128);
s128 func_00304860(s32, s32, s128);

s128 func_00303E30(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = func_001DA910(arg0, 0x470);
    switch (arg1) {
    case 0x1:
        return func_00303FA8(arg0, temp_a1, arg2);
    case 0x5:
        return func_00304118(arg0, temp_a1, arg2);
    case 0x7:
        return func_00304468(arg0, temp_a1, arg2);
    case 0x8:
        return func_003046C8(arg0, temp_a1, arg2);
    case 0xB:
        return func_003045F8(arg0, temp_a1, arg2);
    case 0x36:
        return func_00304860(arg0, temp_a1, arg2);
    case 0x6:
        return func_003044C8(arg0, temp_a1, arg2);
    case 0x2:
        return func_00304580(arg0, temp_a1, arg2);
    default:
        return 0;
    }
}
