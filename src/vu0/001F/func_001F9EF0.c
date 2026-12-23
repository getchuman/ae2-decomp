#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001F8D20(s32, s32);
void func_001F90F8(s32, s32);
s32 func_001F9118(s32, s32);
void func_001F9440(s32, s32);
void func_001F96C8(s32, s32);
void func_001F99F8(s32, s32);
s32 func_001F9E18(s32, s32);

s128 func_001F9EF0(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x250);
    switch (arg1) {
    case 1:
        func_001F8D20(arg0, temp_a1);
        break;
    case 2:
        func_001F90F8(arg0, temp_a1);
        break;
    case 5:
        var_v0 = func_001F9118(arg0, temp_a1);
block_9:
        var_s2 = var_v0;
        break;
    case 7:
        func_001F96C8(arg0, temp_a1);
        break;
    case 6:
        func_001F9440(arg0, temp_a1);
        break;
    case 4:
        func_001F99F8(arg0, temp_a1);
        break;
    case 8:
        var_v0 = func_001F9E18(arg0, temp_a1);
        goto block_9;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
