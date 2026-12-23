#include "common.h"
#include "m2c_macros.h"

void func_002C48E8(s32);
void func_002C4B10(s32);
void func_002C4CC8(s32);
s128 func_002C4DC0(s32);
void func_002C4EB8(s32);
void func_002C5470(s32);
void func_002C5488(s32);
void func_002C5608(s32);
s128 func_002C56B0(s32);
void func_002C59F0(s32);

s128 func_002C4800(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_s0;
    s32 temp_a0;

    var_s0 = 0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 0x4:
        func_002C59F0(temp_a0);
        break;
    case 0x5:
        func_002C4EB8(temp_a0);
        break;
    case 0x7:
        func_002C5470(temp_a0);
        break;
    case 0xD:
        func_002C5488(temp_a0);
        break;
    case 0xB:
        func_002C5608(temp_a0);
        break;
    case 0x6:
        func_002C4B10(temp_a0);
        break;
    case 0x8:
        return func_002C56B0(temp_a0);
    case 0x37:
        func_002C4CC8(temp_a0);
        break;
    case 0x38:
        var_s0 = func_002C4DC0(temp_a0);
    default:
block_13:
        break;
    case 0x2:
        func_002C48E8(temp_a0);
        goto block_13;
    }
    return var_s0;
    return 0;
}
