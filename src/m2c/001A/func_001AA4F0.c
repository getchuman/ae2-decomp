#include "common.h"
#include "m2c_macros.h"

s32 func_001AA4F0(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0x1C);
}
