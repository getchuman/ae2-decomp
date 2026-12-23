#include "common.h"
#include "m2c_macros.h"

u32 func_00394444(s64, s32);
extern M2C_UNK D_004E73A0[];

f32 func_00125738(s32 arg0, s128 arg1, s32 arg2, s8 arg3) {
    u32 value1;
    s32 value2;

    value2 = ((s32) (void *)D_004E73A0);
    value1 = func_00394444(arg1, value2);
    if (value1 == 0) {
        *(u8 *)(arg0 + arg2) = arg3;
    }
}
