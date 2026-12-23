#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535C38;

f32 func_0031D7F0(s32 arg0, s32 arg1) {
    return M2C_FIELD(((((arg0 * 9) + arg1) * 0x10) + D_00535C38), f32 *, 0x21C);
}
