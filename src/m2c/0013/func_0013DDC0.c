#include "common.h"
#include "m2c_macros.h"

void func_0013DDC0(s32 arg0, s32 arg1) {
    s32 *temp_v1;
    s32 temp_v0;

    temp_v1 = (((M2C_FIELD(arg0, s32 *, 0x14) * M2C_FIELD(arg0, s32 *, 8)) + M2C_FIELD(arg0, s32 *, 0x10)) * 4) + M2C_FIELD(arg0, s32 *, 0x1C);
    temp_v0 = *temp_v1 - arg1;
    *temp_v1 = (temp_v0 < 0) ? 0 : temp_v0;
}
