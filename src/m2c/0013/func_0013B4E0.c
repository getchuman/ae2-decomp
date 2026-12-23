#include "common.h"
#include "m2c_macros.h"

void func_0013B4E0(s32 arg0, s128 arg1) {
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    M2C_FIELD(temp_a0, s128 *, 0x50) = arg1;
    M2C_FIELD(temp_a0, s128 *, 0x10) = arg1;
}
