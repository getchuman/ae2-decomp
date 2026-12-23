#include "common.h"
#include "m2c_macros.h"

s32 func_002B0188(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 7) < 2U) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x510) != 0x12;
    }
    return var_v1;
}
