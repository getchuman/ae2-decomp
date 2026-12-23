#include "common.h"
#include "m2c_macros.h"

u8 func_00394444(u32, void *);
extern M2C_UNK D_005341A0[];

s8 func_00125628(s32 arg0, u32 arg1, s32 arg2) {
    s8 value2;
    u32 value1;
    void *base_D_005341A0 = D_005341A0;
    value1 = func_00394444(arg1, base_D_005341A0);
    if (0 == value1) {
        value2 = M2C_FIELD((arg2 + arg0), s8 *, 0x16D);
        return (value2);
    }
    return 0;
}
