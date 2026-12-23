#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, s32);
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534198[];

s32 func_00125550(s32 arg0, s32 arg1, s32 arg2) {
    s32 value2;
    void *base_D_00534130;
    s32 value1;
    base_D_00534130 = D_00534130;
    value2 = func_00394444((s128) arg1, (s32) base_D_00534130);
    if (value2 == 0) {
        return (s32) M2C_FIELD((arg0 + arg2), s8 *, 0);
    } else {
        goto block_3;
    }
block_3:
    if (func_00394444((s128) arg1, (s32) (void *)D_00534198) == 0) {
        return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x10);
    }
    return 0;
    return (s32) M2C_FIELD((arg2 + arg0), s8 *, 0x10);
}
