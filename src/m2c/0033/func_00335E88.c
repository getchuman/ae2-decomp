#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE228[];

s32 func_00335E88(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (!(*(f32 *)((void *)D_004DE228 + (arg0 << 6)) <= 0.001f)) {
        var_v0 = 0;
    }
    return var_v0;
}
