#include "common.h"
#include "m2c_macros.h"

s32 func_001AA4F0(s32);

s32 func_001AA578(s32 arg0) {
    if (0 == func_001AA4F0(arg0)) {
        return M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 8));
    }
    return 0;
}
