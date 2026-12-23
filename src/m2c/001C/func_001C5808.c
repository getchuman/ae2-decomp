#include "common.h"
#include "m2c_macros.h"

s32 func_001C5808(s32 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    return var_v1;
}
