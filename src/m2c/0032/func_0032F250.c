#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535EC0;

s32 func_0032F250(s32 arg0) {
    return M2C_FIELD(((arg0 * 4) + D_00535EC0), s32 *, 0x28);
}
