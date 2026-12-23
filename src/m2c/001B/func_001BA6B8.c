#include "common.h"
#include "m2c_macros.h"

void func_001BA6B8(void *arg0) {
    void *temp_v1;

    temp_v1 = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg0 + 0x20);
    M2C_FIELD(temp_v1, s32 *, 0) = 0;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 8) = 0;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
}
