#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001FA0E0(s32, s32);
void func_001FA460(s32, s32);
s32 func_001FA798(s32, s32);
void func_001FA928(s32, s32);
void func_001FAD60(s32, s32);
s32 func_001FB1C0(s32, s32);
void func_001FB220(s32, s32);

s128 func_001FB420(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x1D0);
    switch (arg1) {
    case 1:
        func_001FA0E0(arg0, temp_a1);
        break;
    case 2:
        func_001FA460(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001FA798(arg0, temp_a1);
        break;
    case 7:
        func_001FA928(arg0, temp_a1);
        break;
    case 4:
        func_001FAD60(arg0, temp_a1);
        break;
    case 8:
        var_s2 = func_001FB1C0(arg0, temp_a1);
        break;
    case 11:
        func_001FB220(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
