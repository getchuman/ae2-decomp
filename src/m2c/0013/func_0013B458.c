#include "common.h"
#include "m2c_macros.h"

s32 func_0026F938(void);

s32 func_0013B458(s32 arg0) {
    void *var_s0;

    var_s0 = arg0 + 0x820;
    return M2C_FIELD(var_s0, s32 *, 4) == func_0026F938();
}
