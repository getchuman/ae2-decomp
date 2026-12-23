#include "common.h"

extern s32 D_003E0664[];

s32 func_002A32A8(void) {
    s32 var_a1;

    var_a1 = 0;
    if ((D_003E0664[0] == 2) || (D_003E0664[0] == 4)) {
        var_a1 = 1;
    }
    return var_a1;
}
