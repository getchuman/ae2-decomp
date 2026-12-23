#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_001DA978(void *);
s32 func_00342F38(s128);
s32 func_003480D0(s128);

void func_0017D390(s32 arg0, void *arg1, s128 arg2, s128 arg3) {
    s64 value1;
    M2C_FIELD(arg1, s32 *, 0x4C) = 7;
    M2C_FIELD(arg1, s32 *, 0x44) = func_003480D0(arg2);
    if (vec_is_nonzero(arg3) != 0) {
        M2C_FIELD(arg1, s32 *, 0x40) = func_00342F38(arg3);
    } else {
        M2C_FIELD(arg1, u32 *, 0x4C) = M2C_FIELD(arg1, s32 *, 0x40) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x48) = 0;
    M2C_FIELD(arg1, s32 *, 0x54) = 0x20;
    value1 = func_001DA978(arg0);
    M2C_FIELD(arg1, u64 *, 0x58) = (u64) ((u64) (value1 << 0x20) >> 0x20);
}
