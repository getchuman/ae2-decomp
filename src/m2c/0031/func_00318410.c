#include "common.h"
#include "m2c_macros.h"

s32 func_00317DC0(void);
s32 func_00317E98(void);

void func_00318410(s32 arg0) {
    if ((func_00317E98() == 0) && (func_00317DC0() == 0)) {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) & ~6);
    }
}
