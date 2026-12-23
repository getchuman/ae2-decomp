#include "common.h"
#include "m2c_macros.h"

void func_00231B50(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_a0;

    temp_a0 = arg0 + (((arg2 * 8) + arg1) * 0x10);
    M2C_FIELD(temp_a0, s64 *, 0) = (s64) M2C_FIELD(arg3, s64 *, 0);
    M2C_FIELD(temp_a0, s64 *, 8) = (s64) M2C_FIELD(arg3, s64 *, 8);
}
