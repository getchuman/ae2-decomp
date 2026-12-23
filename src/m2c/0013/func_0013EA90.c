#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);

s32 func_0013EA90(s32 arg0, s128 arg1) {
    void *var_s0;

    var_s0 = arg0 + 0x1E0;
    return M2C_FIELD(var_s0, s32 *, 0) == func_00342F38(arg1);
}
