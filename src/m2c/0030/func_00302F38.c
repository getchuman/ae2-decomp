#include "common.h"
#include "m2c_macros.h"

extern f32 D_00532CD8;

s32 func_00302F38(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (!(D_00532CD8 < M2C_FIELD(arg0, f32 *, 0x76C))) {
        var_v0 = 0;
    }
    return var_v0;
}
