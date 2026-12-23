#include "common.h"

s32 func_0020C128(void);
extern s8 D_003E0DFD[];

s32 func_0020C138(void) {
    s32 var_v0;

    if (!((func_0020C128() == 0) || (var_v0 = 1, (D_003E0DFD[0] == 0)))) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
