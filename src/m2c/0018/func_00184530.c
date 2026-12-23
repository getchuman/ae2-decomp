#include "common.h"

s64 func_00184530(u32 arg0) {
    u32 var_v0;

    var_v0 = 2;
    if (0 == arg0) {
        return var_v0;
    }
    var_v0 = 3;
    if (1 == arg0) {
        return var_v0;
    }
    var_v0 = ((2 ^ arg0) != 0) ? 1 : 4;
    return var_v0;
}
