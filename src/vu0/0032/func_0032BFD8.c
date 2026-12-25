#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s32 D_00535A28;

s32 func_0032BFD8(s32 arg0) {
    void *t1;
    s32 t0;
    s32 temp_a1;
    s32 var_v0;

    t1 = D_00535A28 + (arg0 * 0x2A0);
    temp_a1 = M2C_FIELD(t1, s32 *, 0x218);
    var_v0 = 0;
    if (temp_a1 == 0) {
        return var_v0;
    }
    var_v0 = 1;
    if (temp_a1 == 0x64) {
        return var_v0;
    }
    t0 = 0;
    var_v0 = (temp_a1 < (random_below(0x64) + 1)) == t0;
    return var_v0;
}
