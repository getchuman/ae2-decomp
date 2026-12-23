#include "common.h"
#include "m2c_macros.h"

s32 func_001C8210(s128);

s32 func_001C84D8(s128 arg0) {
    s32 value1;
    s32 temp_v0;
    void *var_v0;

    temp_v0 = func_001C8210(arg0);
    var_v0 = 1;
    if (temp_v0 == 0) {
        return var_v0;
    }
    value1 = M2C_FIELD(temp_v0, s32 *, 0x20);
    var_v0 = value1 != 0;
    return var_v0;
}
