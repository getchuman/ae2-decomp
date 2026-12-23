#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

s32 func_0031B708(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a3;
    void *temp_a2;

    temp_a2 = D_00535C38 + 0xC;
    temp_v0 = M2C_FIELD(D_00535C38, s32 *, 0x44) * 0xA;
    var_a3 = 1;
    if (!((M2C_FIELD(((s32) (((temp_v0 + arg0) << 5)) + (s32) (temp_a2)), f32 *, 0x2940) - M2C_FIELD(((s32) (((temp_v0 + arg1) << 5)) + (s32) (temp_a2)), f32 *, 0x2940)) > 0.0f)) {
        var_a3 = 0;
    }
    return var_a3;
}
