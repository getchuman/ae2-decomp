#include "common.h"
#include "m2c_macros.h"

void func_00280FA0(s32 arg0) {
    s32 temp_v0;

    if ((arg0 != 0) && (M2C_FIELD(arg0, s8 *, 0x54) == 2) && ((temp_v0 = M2C_FIELD(arg0, s32 *, 0xB4), (temp_v0 == 0)) || (temp_v0 >= 2))) {
        M2C_FIELD(arg0, s32 *, 0xB4) = 1;
    }
}
