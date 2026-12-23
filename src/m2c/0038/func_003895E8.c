#include "common.h"
#include "m2c_macros.h"

s32 func_00389510(s32, s32);

void func_003895E8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_00389510(arg0, arg2);
    M2C_FIELD(temp_v0, s32 *, 0) = arg1;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 1;
}
