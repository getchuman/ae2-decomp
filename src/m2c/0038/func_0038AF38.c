#include "common.h"
#include "m2c_macros.h"

s32 func_0038AF30(void);

void *func_0038AF38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_v0;

    var_v0 = NULL;
    if (0 != arg1) {
        M2C_FIELD(arg0, s32 *, 0) = arg2;
        M2C_FIELD(arg0, s32 (**)(), 8) = func_0038AF30;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg3;
        var_v0 = arg0;
    }
    return var_v0;
}
