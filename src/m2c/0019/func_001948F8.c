#include "common.h"
#include "m2c_macros.h"
#include "version.h"

u16 func_00195048(s128);

void func_001948F8(s128 arg0, u32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_00195048(arg0);
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x68, 0x60)) = arg1;
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x6C, 0x64)) = arg2;
}
