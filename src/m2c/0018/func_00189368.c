#include "common.h"
#include "m2c_macros.h"

s32 func_00187878(s32);
s32 func_00188FC8(s32);

s32 func_00189368(s32 arg0) {
    s32 var_v0;

    var_v0 = func_00188FC8(func_00187878(arg0));
    if (0 == var_v0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 8);
    return var_v0;
}
