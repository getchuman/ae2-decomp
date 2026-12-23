#include "common.h"
#include "m2c_macros.h"

s32 func_00137DF0(s32 arg0) {
    f32 temp_f1;
    f32 temp_f2;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = arg0 + 0x220;
    temp_f2 = (f32) M2C_FIELD(temp_a0, s32 *, 0x14);
    temp_f1 = M2C_FIELD(temp_a0, f32 *, 4);
    var_v0 = 0;
    if (temp_f1 <= temp_f2) {
        var_v0 = 1;
        if (!(temp_f2 < (temp_f1 + M2C_FIELD(temp_a0, f32 *, 0x2C)))) {
            var_v0 = 0;
        }
    }
    return var_v0;
}
