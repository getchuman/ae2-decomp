#include "common.h"

extern s32 D_00535108;

s32 func_001E0B80(void) {
    s8 var_v0;

    var_v0 = 0;
    if (D_00535108 != 0) {
        return var_v0;
    }
    var_v0 = 1;
    D_00535108 = 1;
    return var_v0;
}
