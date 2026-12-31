#include "common.h"
#include "m2c_macros.h"

s32 audioDecIsPreset(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54) >= M2C_FIELD(arg0, s32 *, 0x48);
}
