#include "common.h"
#include "m2c_macros.h"

extern u32 D_0053672C;

void func_00348130(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v1;

    temp_v1 = D_0053672C + (0xC00 * arg1);
    M2C_FIELD(temp_v1, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0x28) = arg2;
}
