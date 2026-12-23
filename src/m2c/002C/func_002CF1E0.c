#include "common.h"
#include "m2c_macros.h"

s32 func_002C66F8(void);

s32 func_002CF1E0(void) {
    s32 var_v0;

    var_v0 = func_002C66F8();
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 0x1F0) == 6;
    return var_v0;
}
