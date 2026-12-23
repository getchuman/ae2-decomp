#include "common.h"

extern s32 D_003E0664[];

s32 func_001A3D38(s32 arg0) {
    s32 var_a2;

    var_a2 = 0;
    if ((D_003E0664[0] != 1) || (arg0 != 2)) {
        var_a2 = 1;
    }
    return var_a2;
}
