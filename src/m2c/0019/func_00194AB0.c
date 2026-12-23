#include "common.h"
#include "m2c_macros.h"

s32 func_00195048(s128);

void func_00194AB0(s128 arg0) {
    void *temp_v0;

    temp_v0 = func_00195048(arg0);
    M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xC) | 0x40000);
}
