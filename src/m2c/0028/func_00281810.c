#include "common.h"
#include "m2c_macros.h"

s32 func_00281810(s32 arg0) {
    if ((arg0 == 0) || (M2C_FIELD(arg0, s8 *, 0x54) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xB4);
}
