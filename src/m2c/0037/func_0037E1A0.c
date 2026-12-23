#include "common.h"
#include "m2c_macros.h"

s32 func_00378AD8(void);

s32 func_0037E1A0(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((u32) arg0 < 0x10U) {
        var_v1 = M2C_FIELD(((arg0 * 4) + func_00378AD8()), s32 *, 0x180);
    }
    return var_v1;
}
