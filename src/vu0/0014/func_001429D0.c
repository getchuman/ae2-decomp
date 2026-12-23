#include "common.h"
#include "mmi.h"

s32 func_001429D0(s128 arg0) {
    f32 temp_f1;
    f32 temp_v0;
    s32 var_v0;

    temp_v0 = low_float(arg0);
    temp_f1 = low_float(pcpyud_a0(arg0));
    if (!(temp_v0 >= 105.0f)) {
        goto block_4;
    }
    var_v0 = 0;
    if (temp_f1 <= -105.0f) {
        goto block_11;
    }
    var_v0 = 2;
    if (!(temp_f1 < 105.0f)) {
        goto block_11;
    }
    return 1;
block_4:
    if (!(temp_v0 <= -105.0f)) {
        goto block_9;
    }
    var_v0 = 6;
    if (temp_f1 <= -105.0f) {
        goto block_11;
    }
    var_v0 = 4;
    if (!(temp_f1 < 105.0f)) {
        goto block_11;
    }
    return 5;
block_9:
    var_v0 = 7;
    if (temp_f1 < -105.0f) {
        goto block_11;
    }
    var_v0 = 3;
block_11:
    return var_v0;
}
