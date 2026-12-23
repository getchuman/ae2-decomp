#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535A28;

s32 func_002E6580(s32 arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8) * 4) + D_00535A28), s32 *, 0x3E4A8) & (1 << M2C_FIELD(arg0, s32 *, 0x44));
}
