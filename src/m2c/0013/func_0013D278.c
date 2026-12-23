#include "common.h"
#include "m2c_macros.h"

s8 func_0013D278(s32 arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = arg0 + 0x410;
    M2C_FIELD(temp_a0, s32 *, 8) = arg1;
    M2C_FIELD(temp_a0, u32 *, 0xC) = 0;
    M2C_FIELD(temp_a0, s32 *, 0x30) = 0;
    return;
}
