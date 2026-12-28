#include "common.h"
#include "m2c_macros.h"

s32 func_002F34C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 j;
    s32 base;

    j = arg2 * 0x58;
    base = arg0 + arg1 * 0xC30 + 0x210;
    j += arg3 + M2C_FIELD(base, s32 *, 0x6E8);
    base += j * 4;
    return M2C_FIELD(base, s32 *, 0);
}
