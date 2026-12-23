#include "common.h"

extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;

s32 func_0029EA60(void) {
    s32 var_a0;

    var_a0 = 0;
    if ((D_00535940 > 0.0f) || (D_00535944 > 0.0f) || (D_003E01C0[0] & 0xA06)) {
        var_a0 = 1;
    }
    return var_a0;
}
