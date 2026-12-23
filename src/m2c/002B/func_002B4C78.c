#include "common.h"
#include "m2c_macros.h"

s32 func_002C3258(s32);

s32 func_002B4C78(void) {
    s32 var_v0;
    s32 temp_v0;

    temp_v0 = func_002C3258(0);
    var_v0 = -1;
    if (M2C_FIELD(temp_v0, s8 *, 0xB3E) == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0xB6C);
    return var_v0;
}
