#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

s32 func_00342C20(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x40) << 6) + D_00536720), void **, 0x14), s32 *, 8) * 0x30;
}
