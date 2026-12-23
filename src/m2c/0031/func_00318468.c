#include "common.h"
#include "m2c_macros.h"

s32 func_00317DC0(void);
s32 func_00317E98(void);

void func_00318468(s32 arg0, s32 arg1) {
    if ((func_00317E98() == 0) && (func_00317DC0() == 0)) {
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 0x10);
    }
}
