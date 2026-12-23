#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
s32 func_001DD7A8(s32, s32);
void func_001DD908(s32, s32);
s32 func_001DD958(s32, s32);
s32 func_001DDC60(s32, s32);

s128 func_001DDCA0(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_v0 = func_001DD7A8(arg0, temp_a1);
block_12:
        var_s2 = var_v0;
        break;
    case 2:
        func_001DD908(arg0, temp_a1);
        break;
    case 5:
        var_v0 = func_001DD958(arg0, temp_a1);
        goto block_12;
    case 7:
        var_v0 = func_001DDC60(arg0, temp_a1);
        goto block_12;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
