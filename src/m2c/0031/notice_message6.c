#include "common.h"
#include "m2c_macros.h"

s32 func_0033A018(s32, s32);

s128 notice_message6(s32 arg0, s32 arg1, s128 arg2) {
    if (0 == func_0033A018(arg0, arg1)) {
        goto block_2;
    }
    M2C_FIELD(arg1, s32 *, 0x3F8) = 0;
    M2C_FIELD(arg1, s32 *, 0x400) = 0;
block_2:
    return 0;
}
