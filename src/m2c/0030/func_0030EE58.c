#include "common.h"

s32 func_002C3218(void);

s32 func_0030EE58(void *obj) {
    s32 var_a0;

    var_a0 = 0;
    if (func_002C3218() != 0x23) {
        var_a0 = func_002C3218() != 0x24;
    }
    return var_a0;
}
