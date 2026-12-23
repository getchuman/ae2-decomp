#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
s32 func_00206720(s32, s32);
void func_00206BB8(s32, s32);
s32 func_00206BF0(s32, s32);
void func_00206CC0(s32, s32);
void func_00206D60(s32, s32);
void func_00206E38(s32, s32);
s32 func_00207270(s32, s32);
void func_00207450(s32, s32);

s128 func_00207460(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x180);
    switch (arg1) {
    case 0x1:
        var_s2 = func_00206720(arg0, temp_a1);
        break;
    case 0x2:
        func_00206BB8(arg0, temp_a1);
        break;
    case 0x5:
        var_s2 = func_00206BF0(arg0, temp_a1);
        break;
    case 0x7:
        func_00206CC0(arg0, temp_a1);
        break;
    case 0x4:
        func_00206D60(arg0, temp_a1);
        break;
    case 0x6:
        func_00206E38(arg0, temp_a1);
        break;
    case 0x8:
        var_s2 = func_00207270(arg0, temp_a1);
        break;
    case 0x37:
        func_00207450(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
