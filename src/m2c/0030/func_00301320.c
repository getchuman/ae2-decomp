#include "common.h"
#include "m2c_macros.h"

f32 func_00301320(void *arg0, s32 arg1) {
    f32 value2;
    f32 temp_f2;
    f32 value1;
    f32 var_f0;

    value1 = (M2C_FIELD(arg0, f32 *, 0x750));
    temp_f2 = value1;
    M2C_FIELD(arg0, f32 *, 0x74C) = temp_f2;
    if (0 == arg1) {
        var_f0 = temp_f2 * 0.6f;
        M2C_FIELD(arg0, f32 *, 0x750) = var_f0;
    } else {
        var_f0 = temp_f2 + ((1.0f - temp_f2) * 0.40000004f);
        M2C_FIELD(arg0, f32 *, 0x750) = var_f0;
    }
    return M2C_FIELD(arg0, f32 *, 0x750);
}
