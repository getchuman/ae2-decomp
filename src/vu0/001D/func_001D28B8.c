#include "common.h"
#include "mmi.h"

s32 func_001D1F78(s32, s32);
void func_001D20C0(s32, s32);
s32 func_001D20D8(s32, s32);
void func_001D23B0(s32, s32);
void func_001D26C0(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001D28B8(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_s2 = func_001D1F78(arg0, temp_a1);
        break;
    case 2:
        func_001D20C0(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001D20D8(arg0, temp_a1);
        break;
    case 7:
        func_001D23B0(arg0, temp_a1);
        break;
    case 6:
        func_001D26C0(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
