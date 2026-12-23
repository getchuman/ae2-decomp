#include "common.h"
#include "m2c_macros.h"

void func_003827B8(s32 arg0) {
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 4);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (((s32) (M2C_FIELD(arg0, s32 *, 0) - temp_a0) >> 3) < (temp_v1 - 1)) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((temp_a0 + (temp_v1 * 8)) - 8);
    }
}
