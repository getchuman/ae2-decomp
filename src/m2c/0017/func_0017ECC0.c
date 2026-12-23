#include "common.h"
#include "m2c_macros.h"

s32 func_0028EE38(s32);

s128 func_0017ECC0(void) {
    s128 var_v0;
    s32 temp_v0;

    temp_v0 = func_0028EE38(6);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = M2C_FIELD(temp_v0, s128 *, 0x10);
    }
    return var_v0;
}
