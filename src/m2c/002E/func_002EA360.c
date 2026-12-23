#include "common.h"
#include "m2c_macros.h"

void func_002EA360(s32 arg0, s32 arg1) {
    f32 temp_f3;
    f32 var_f2;

    temp_f3 = M2C_FIELD(arg1, f32 *, 0xC8);
    var_f2 = -M2C_FIELD(arg0, f32 *, 0x28) * temp_f3 * 0.5f;
    if ((M2C_FIELD(arg1, f32 *, 0x84) + var_f2) < 0.0f) {
        var_f2 = 0.0f;
    }
    M2C_FIELD(arg1, f32 *, 0xD0) = var_f2;
    M2C_FIELD(arg1, f32 *, 0xC8) = (f32) (temp_f3 + 1.0f);
}
