#include "common.h"
#include "m2c_macros.h"

void func_00338F00(s32, s32);
s32 func_0033A3B8(s32, s32);

s128 func_0033CBB8(s32 arg0, s32 arg1, s128 arg2) {
    if ((func_0033A3B8(arg0, arg1) & 2) && (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80)) {
        M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
        func_00338F00(arg0, arg1);
    }
    return 0;
}
