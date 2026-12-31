#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00219DE8(void *arg0) {
    s32 temp_a1;
    s32 var_v0;

    temp_a1 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x4F8, 0x4E4));
    var_v0 = 1;
    if (!((u32) (temp_a1 - 0x244C) >= 3U)) {
        return var_v0;
    }
    var_v0 = temp_a1 != 0x244F;
    return var_v0;
}
