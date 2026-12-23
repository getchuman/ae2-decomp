#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
s32 func_00209BC0(s32, s32);
void func_00209FD0(s32, s32);
s32 func_0020A868(s32, s32);
void func_0020A8F0(s32, s32);
void func_0020A968(s32, s32);
void func_0020AB80(s32, s32);

s128 func_0020ACA0(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x110);
    switch (arg1) {
    case 1:
        var_s2 = func_00209BC0(arg0, temp_a1);
        break;
    case 2:
        func_00209FD0(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_0020A868(arg0, temp_a1);
        break;
    case 7:
        func_0020A8F0(arg0, temp_a1);
        break;
    case 6:
        func_0020A968(arg0, temp_a1);
        break;
    case 4:
        func_0020AB80(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
