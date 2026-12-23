#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_001CF628(s32, s32);
void func_001CF9C8(s32, s32);
s32 func_001D10F8(s32, s32);
s32 func_001D11F0(s32, s32);
void func_001D1350(s32, s32);
s32 func_001DA910(s32, s32);
void func_00208E90(s32, s32);

s128 func_001D1380(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x90);
    switch (arg1) {
    case 1:
        var_v0 = func_001CF628(arg0, temp_a1);
block_9:
        var_s2 = var_v0;
        break;
    case 2:
        func_001CF9C8(arg0, temp_a1);
        break;
    case 7:
        func_001D1350(arg0, temp_a1);
        break;
    case 4:
        func_00208E90(M2C_FIELD(temp_a1, s32 *, 0x78), 0);
        break;
    case 5:
        var_v0 = func_001D10F8(arg0, temp_a1);
        goto block_9;
    case 8:
        var_v0 = func_001D11F0(arg0, temp_a1);
        goto block_9;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
