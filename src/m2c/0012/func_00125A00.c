#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s64, s32);
extern M2C_UNK D_00534190[];

void func_00125A00(s32 arg0, s128 arg1, s32 arg2, s8 arg3) {
    void *base_D_00534190 = D_00534190;
    void *value2;
    u32 value1;
    value1 = base_D_00534190;
    value2 = func_00394444(arg1, value1);
    if (value2 != 0) {
        return;
    }
    *(u8 *)(arg0 + arg2) = arg3;
}
