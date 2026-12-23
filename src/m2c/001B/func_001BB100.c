#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053646C;

s32 func_001BB100(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x10) + D_0053646C), s32 *, 8);
}
