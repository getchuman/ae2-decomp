#include "common.h"
#include "m2c_macros.h"

s32 func_0038AFE0(s32, s32);

void *func_0038B060(void *arg0, s32 arg1, s32 arg2) {
    void *var_v0;

    var_v0 = NULL;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (arg0 + 0x14);
        M2C_FIELD(arg0, s32 (**)(s32), 8) = func_0038AFE0;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        var_v0 = arg0;
    }
    return var_v0;
}
