#include "common.h"
#include "m2c_macros.h"

s32 voBufGetSize(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}
