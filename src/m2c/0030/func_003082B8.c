#include "common.h"
#include "m2c_macros.h"

s32 func_003082B8(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xA60)), s32 *, 0x14);
}
