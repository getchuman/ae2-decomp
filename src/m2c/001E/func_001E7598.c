#include "common.h"
#include "m2c_macros.h"

s32 func_001E7598(s32 arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s32 *, 0x1FC) + arg1 + 1;
    M2C_FIELD(arg0, s32 *, 0x1FC) = temp_a2;
    return M2C_FIELD(arg0, s32 (**)(s32), 0x1F0)(arg0);
}
