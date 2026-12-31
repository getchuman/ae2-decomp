#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);

s32 monkey_base_fixed_on_hit(s32 arg0) {
    s32 temp_v1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 4);
    var_v0 = 6;
    if (!(!(temp_v1 & 4))) {
        return var_v0;
    }
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (temp_v1 | 4);
    var_v0 = 4;
    return var_v0;
}
