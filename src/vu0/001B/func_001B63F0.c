#include "common.h"
#include "mmi.h"

s32 func_001B5DE0(s32, s32);
s32 func_001B5F40(s32, s32);
void func_001B6120(s32, s32);
void func_001B62B8(s32, s32);
void func_001B63A8(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001B63F0(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x120);
    switch (arg1) {
    case 1:
        var_s2 = func_001B5DE0(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001B5F40(arg0, temp_a1);
        break;
    case 6:
        func_001B6120(arg0, temp_a1);
        break;
    case 19:
        func_001B62B8(arg0, temp_a1);
        break;
    case 20:
        func_001B63A8(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
