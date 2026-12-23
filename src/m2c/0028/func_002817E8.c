#include "common.h"
#include "m2c_macros.h"

f32 func_002817E8(s32 arg0) {
    if ((arg0 == 0) || (M2C_FIELD(arg0, s8 *, 0x54) == 0)) {
        return 0.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0xD0);
}
