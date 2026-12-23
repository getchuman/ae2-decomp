#include "common.h"
#include "m2c_macros.h"

void *func_00195048();

void func_00194838(s32 arg0, s32 arg1) {
    M2C_FIELD(func_00195048(arg0), s32 *, 0xC) = arg1;
}
