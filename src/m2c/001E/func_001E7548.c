#include "common.h"
#include "m2c_macros.h"

s32 func_001E7548(s32 arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x1FC) + 1;
    M2C_FIELD(arg0, s32 *, 0x1FC) = temp_a1;
    return M2C_FIELD(arg0, s32 (**)(s32), 0x1F0)(arg0);
}
