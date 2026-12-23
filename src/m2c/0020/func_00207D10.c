#include "common.h"
#include "m2c_macros.h"

void func_00207D10(void *arg0, s32 arg1, u32 arg2) {
    s32 value2;
    s32 value1;
    s32 temp_v0;
    void *temp_v1;

    value2 = M2C_FIELD(arg0, s32 *, 0x328);
    value1 = value2;
    temp_v0 = value1;
    M2C_FIELD(arg0, s32 *, 0x328) = (s32) (temp_v0 + 1);
    temp_v1 = arg0 + (8 * temp_v0) + 0x308;
    M2C_FIELD(temp_v1, s32 *, 0) = arg1;
    M2C_FIELD(temp_v1, s32 *, 4) = arg2;
}
