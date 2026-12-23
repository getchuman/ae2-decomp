#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536468;

s32 func_001BB1F8(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x30) + D_00536468), s32 *, 0x24);
}
