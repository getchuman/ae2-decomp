#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

s32 func_00343980(s32 arg0) {
    return M2C_FIELD((D_00536720 + (arg0 << 6)), s32 *, 0x2C);
}
