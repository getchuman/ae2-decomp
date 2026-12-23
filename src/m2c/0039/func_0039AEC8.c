#include "common.h"
#include "m2c_macros.h"

void func_0039AEC8(s32 arg0, s32 arg1) {
    s32 *temp_v0;

    if (arg1 != 0) {
        temp_v0 = (M2C_FIELD(arg1, s32 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0x4C);
        M2C_FIELD(arg1, s32 *, 0) = (s32) *temp_v0;
        *temp_v0 = arg1;
    }
}
