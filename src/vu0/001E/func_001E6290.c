#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
s32 func_001E4670(s32, s32);
void func_001E4C18(s32, s32);
s32 func_001E5E48(s32, s32);
void func_001E5EF0(s32, s32);
s32 func_001E5F70(s32, s32);
void func_001E61D0(s32, s32);
void func_001E6280(s32, s32);

s128 func_001E6290(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x110);
    switch (arg1) {
    case 0x1:
        var_s2 = func_001E4670(arg0, temp_a1);
        break;
    case 0x2:
        func_001E4C18(arg0, temp_a1);
        break;
    case 0x5:
        var_s2 = func_001E5E48(arg0, temp_a1);
        break;
    case 0x7:
        func_001E5EF0(arg0, temp_a1);
        break;
    case 0x4:
        func_001E61D0(arg0, temp_a1);
        break;
    case 0x8:
        var_s2 = func_001E5F70(arg0, temp_a1);
        break;
    case 0x38:
        func_001E6280(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
