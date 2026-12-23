#include "common.h"
#include "m2c_macros.h"

s32 func_001E18F8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        *(s32 *)arg1 = (s32) M2C_FIELD(arg0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, 8);
}
