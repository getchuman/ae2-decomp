#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_00343410(s32, s128);
s32 func_00348550(s32, s128);

s32 func_00348628(s32 arg0, s32 arg1, s128 arg2) {
    void *temp_v0;

    temp_v0 = func_00348550(M2C_FIELD(arg1, s32 *, 0x44), arg2);
    mat_mul(arg0, func_00343410(M2C_FIELD(arg1, s32 *, 0x40), M2C_FIELD(temp_v0, s128 *, 0x10)), temp_v0 + 0x30);
    return arg0;
}
