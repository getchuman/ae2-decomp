#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00538450[];

void func_0018BE18(void) {
    s8 *var_v1;
    s32 var_a0;

    var_v1 = (void *)D_00538450;
    for (var_a0 = 0; var_a0 < 18; var_a0++) {
        if (M2C_FIELD(var_v1, s8 *, 0) != 0) {
            M2C_FIELD(var_v1, s8 *, 0) = 6;
            M2C_FIELD(var_v1, f32 *, 8) = 1.0f;
        }
        var_v1 += 0x18;
    }
}
