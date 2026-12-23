#include "common.h"
#include "m2c_macros.h"

s32 func_0039A550(s32, s32);

s64 func_00395E88(s32 arg0, s32 arg1) {
    void *temp_v0;

    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        goto block_3;
    }
    M2C_FIELD(arg1, s32 *, 4) = 0;
    return 0;
block_3:
    temp_v0 = func_0039A550(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 8) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    return temp_v0;
}
