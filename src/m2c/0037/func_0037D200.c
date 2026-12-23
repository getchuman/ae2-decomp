#include "common.h"
#include "m2c_macros.h"

s32 func_00378A30(s32);

s32 func_0037D200(s32 arg0) {
    s32 var_v1;

    var_v1 = -1U;
    if ((u32) arg0 < 0x30U) {
        var_v1 = M2C_FIELD(func_00378A30(arg0), u16 *, 0x1E);
    }
    return (s32) var_v1;
}
