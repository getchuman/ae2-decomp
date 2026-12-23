#include "common.h"
#include "m2c_macros.h"

s32 func_001AA5C0(s32 arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x18) * arg1);
}
