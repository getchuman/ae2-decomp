#include "common.h"
#include "m2c_macros.h"

s32 func_0038C688(s32 arg0) {
    s32 var_a1;

    var_a1 = 0;
    if ((arg0 != 0) && (M2C_FIELD(arg0, s32 *, 0) == 6)) {
        var_a1 = M2C_FIELD(*M2C_FIELD(arg0, void ***, 4), s16 *, 0xC) == 0;
    }
    return var_a1;
}
