#include "common.h"

s32 func_0023A720(s32 arg0) {
    s32 var_v0;

    if (arg0 < 0x80) {
        goto block_3;
    }
    var_v0 = 0;
    if (arg0 < 0x84) {
        goto block_4;
    }
    var_v0 = 1;
    if (arg0 == 0x84) {
        return var_v0;
    }
block_3:
    var_v0 = 1;
block_4:
    return var_v0;
}
