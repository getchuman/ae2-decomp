#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);

s32 func_001B8610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_001B80F8(arg0);
    var_v0 = -1;
    if (temp_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0x354);
    return var_v0;
}
