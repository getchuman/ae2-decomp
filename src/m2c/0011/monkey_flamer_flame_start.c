#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);

s32 monkey_flamer_flame_start(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEE58(arg0);
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, u32 *, 4) = 0;
    return 1;
}
