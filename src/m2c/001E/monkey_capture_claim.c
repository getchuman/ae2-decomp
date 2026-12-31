#include "common.h"

extern s32 D_00535108;

s32 monkey_capture_claim(void) {
    s8 var_v0;

    var_v0 = 0;
    if (D_00535108 != 0) {
        return var_v0;
    }
    var_v0 = 1;
    D_00535108 = 1;
    return var_v0;
}
