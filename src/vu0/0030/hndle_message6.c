#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_0033A018(s32, s32);

s128 hndle_message6(s32 arg0, s32 arg1, s128 arg2) {
    if (func_0033A018(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
        M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
        M2C_FIELD(arg1, s32 *, 0x3F0) = 0;
        M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
        M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
        M2C_FIELD(arg1, s128 *, 0x1E0) = vec_unit_w();
    }
    return 0;
}
