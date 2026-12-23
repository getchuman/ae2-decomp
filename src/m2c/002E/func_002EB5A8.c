#include "common.h"
#include "m2c_macros.h"

s32 func_0033A018(s32, s32);

s128 func_002EB5A8(s32 arg0, s32 arg1, s128 arg2) {
    if (func_0033A018(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x4A0) = 0;
    }
    return 0;
}
