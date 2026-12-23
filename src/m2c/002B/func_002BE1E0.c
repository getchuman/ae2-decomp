#include "common.h"
#include "m2c_macros.h"

s32 func_002C3258(s32);

s32 func_002BE1E0(void) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_002C3258(0);
    var_v0 = 0;
    if (M2C_FIELD(temp_v0, s32 *, 0x364) != 0x21) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0xF08) != 0;
    return var_v0;
}
