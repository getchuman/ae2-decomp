#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_001DA890(s32, s128);
s32 func_001DA910(s32, s32);
void func_001DBFF0(s32, s32);
void func_001DC400(s32, s32);
s32 func_001DC430(s32, s32);
s128 func_00207D60(s32);
void func_00208E90(s32, s32);

s128 func_001DC578(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = func_001DA910(arg0, 0x40);
    switch (arg1) {
    case 1:
        func_001DBFF0(arg0, temp_a1);
        break;
    case 2:
        func_001DC400(arg0, temp_a1);
        break;
    case 5:
        var_s2 = func_001DC430(arg0, temp_a1);
        break;
    case 7:
        func_001DA890(arg0, func_00207D60(M2C_FIELD(temp_a1, s32 *, 0)));
        break;
    case 4:
        func_00208E90(M2C_FIELD(temp_a1, s32 *, 0), 0);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
