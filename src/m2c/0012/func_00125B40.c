#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s64, s32);
extern M2C_UNK D_005341A0[];

void func_00125B40(s32 arg0, s128 arg1, s32 arg2, s8 arg3) {
    void *base_D_005341A0 = D_005341A0;
    if (func_00394444(arg1, (s32) base_D_005341A0) == 0) {
        M2C_FIELD((arg2 + arg0), s8 *, 0x16D) = arg3;
    }
}
