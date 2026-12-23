#include "common.h"
#include "m2c_macros.h"

s32 func_00317E00(s32);

s8 func_002DF550(void *arg0) {
    s32 value1;
    u32 var_v0;

    var_v0 = 0;
    value1 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (value1 != 5) {
        return var_v0;
    }
    var_v0 = func_00317E00(M2C_FIELD(arg0, s32 *, 0x88)) != 0;
    return var_v0;
}
