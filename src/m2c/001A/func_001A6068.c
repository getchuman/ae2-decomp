#include "common.h"
#include "m2c_macros.h"

s32 func_001A6068(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54) >= M2C_FIELD(arg0, s32 *, 0x48);
}
