#include "common.h"
#include "m2c_macros.h"

extern f32 D_00532C54;
extern f32 D_00532C58;

f32 func_00301320(void *arg0, s32 arg1) {
    f32 value2;
    f32 temp_f2;
    f32 value1;
    f32 var_f0;

    value1 = (M2C_FIELD(arg0, f32 *, 0x750));
    temp_f2 = value1;
    M2C_FIELD(arg0, f32 *, 0x74C) = temp_f2;
    if (0 == arg1) {
        var_f0 = temp_f2 * D_00532C54;
        M2C_FIELD(arg0, f32 *, 0x750) = var_f0;
    } else {
        var_f0 = temp_f2 + ((1.0f - temp_f2) * D_00532C58);
        M2C_FIELD(arg0, f32 *, 0x750) = var_f0;
    }
    return M2C_FIELD(arg0, f32 *, 0x750);
}
