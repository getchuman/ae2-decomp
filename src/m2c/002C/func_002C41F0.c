#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
s128 func_002C42A8(s32, s32, s128);
void func_002C48E8(s32);
extern M2C_UNK D_005DFD50[];

s128 func_002C41F0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;

    temp_v1 = func_001DA910(arg0, 8);
    switch (arg1) {
    case 1:
        return func_002C42A8(arg0, temp_v1, arg2);
    case 2:
        func_002C48E8((s32) ((void *)D_005DFD50 + (M2C_FIELD(temp_v1, s32 *, 4) * 0x5F0)));
        return 0;
    default:
        return 0;
    }
}
