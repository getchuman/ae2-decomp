#include "common.h"
#include "mmi.h"

s32 func_00163648(s32 arg0, s128 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (!(low_float(arg1) > 0.0f)) {
        var_v0 = 1;
    }
    return var_v0;
}
