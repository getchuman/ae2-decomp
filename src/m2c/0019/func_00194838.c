#include "common.h"
#include "m2c_macros.h"

s32 func_00195048(s128);

void func_00194838(s128 arg0, s32 arg1) {
    M2C_FIELD(func_00195048(arg0), s32 *, 0xC) = arg1;
}
