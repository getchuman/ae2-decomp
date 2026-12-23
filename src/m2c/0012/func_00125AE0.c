#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s64, s32);
extern M2C_UNK D_00534190[];

void func_00125AE0(u32 arg0, s128 arg1, s32 arg2, s8 arg3) {
    s32 value1;
    value1 = (s32) (void *)D_00534190;
    if (0 == func_00394444(arg1, value1)) {
        *(s8 *)(arg0 + arg2) = arg3;
    }
}
