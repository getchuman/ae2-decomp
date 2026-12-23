#include "common.h"
#include "m2c_macros.h"

s32 func_001A82F8(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48) == 1;
}
