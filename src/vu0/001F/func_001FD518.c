#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001FCA90(s32, s32);
void func_001FCC98(s32, s32);
void func_001FCCE8(s32, s32);
s32 func_001FCE00(s32, s32);
void func_001FCEE8(s32, s32);
void func_001FD488(s32, s32);
void func_001FD4B8(s32, s32);

s128 func_001FD518(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x1A0);
    switch (arg1) {
    case 1:
        func_001FCA90(arg0, temp_a1);
        break;
    case 2:
        func_001FCC98(arg0, temp_a1);
        break;
    case 6:
        func_001FCCE8(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001FCE00(arg0, temp_a1);
        break;
    case 4:
        func_001FCEE8(arg0, temp_a1);
        break;
    case 21:
        func_001FD488(arg0, temp_a1);
        break;
    case 22:
        func_001FD4B8(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
