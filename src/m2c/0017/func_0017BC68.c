#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);

void func_0017BC68(s128 arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = func_0017E9F8(arg0);
    if (temp_v0 != 0) {
        temp_v0_2 = func_001DA910(temp_v0, 0);
        M2C_FIELD(temp_v0_2, s32 *, 0x768) = 1;
        M2C_FIELD(temp_v0_2, s32 *, 0x734) = 0;
    }
}
