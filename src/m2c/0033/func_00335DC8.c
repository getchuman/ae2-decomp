#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE1F0[];

void func_00335DC8(s32 arg0, s128 arg1) {
    void *temp_a0;

    temp_a0 = (void *)D_004DE1F0 + (arg0 << 6);
    M2C_FIELD(temp_a0, s128 *, 0) = arg1;
    M2C_FIELD(temp_a0, s128 *, 0x10) = (s128) M2C_FIELD(temp_a0, s128 *, 0x20);
}
