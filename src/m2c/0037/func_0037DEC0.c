#include "common.h"
#include "m2c_macros.h"

s32 func_00378AD8(void);

s32 func_0037DEC0(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((u32) arg0 < 0x30U) {
        var_v1 = M2C_FIELD((((((arg0 / 24) * 0x18) + (arg0 % 24)) * 4) + func_00378AD8()), s32 *, 0xC0);
    }
    return var_v1;
}
