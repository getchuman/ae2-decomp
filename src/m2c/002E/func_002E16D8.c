#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A28;

s32 func_002E16D8(s32 arg0, s32 arg1) {
    s32 t1;
    s32 t0;
    s32 temp_v0;
    s32 var_a5;

    temp_v0 = M2C_FIELD(D_00535A28, s32 *, 0x3E1C8) * 0x12C;
    var_a5 = 1;
    t0 = 0x31380;
    t1 = 0x31380;
    if (!((M2C_FIELD(D_00535A28 + (t0 + ((temp_v0 + arg0) * 0x10)), f32 *, 0) - M2C_FIELD(D_00535A28 + (((temp_v0 + arg1) * 0x10) + t1), f32 *, 0)) < 0.0f)) {
        var_a5 = 0;
    }
    return var_a5;
}
