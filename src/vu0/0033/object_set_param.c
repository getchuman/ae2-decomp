#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA8D8(s32);

void object_set_param(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(((arg1 * 0x10) + low_word(func_001DA8D8(arg0))), s128 *, 0) = arg2;
}
