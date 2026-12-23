#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001FB608(s32, s32);
s32 func_001FBB38(s32, s32);
void func_001FBFC8(s32, s32);
void func_001FC498(s32, s32);
s32 func_001FC7C8(s32, s32);
void func_001FC828(s32, s32);

s128 func_001FC928(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x1E0);
    switch (arg1) {
    case 1:
        func_001FB608(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001FBB38(arg0, temp_a1);
        break;
    case 7:
        func_001FBFC8(arg0, temp_a1);
        break;
    case 4:
        func_001FC498(arg0, temp_a1);
        break;
    case 8:
        var_s2 = func_001FC7C8(arg0, temp_a1);
        break;
    case 11:
        func_001FC828(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
