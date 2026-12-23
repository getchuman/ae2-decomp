#include "common.h"
#include "m2c_macros.h"

extern f32 D_00535148[];

s32 func_001E2240(s32 arg0) {
    s32 value1;
    void *base_D_00535148;
    f32 temp_f0;
    f32 var_f1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    void *var_a2;
    void *var_v1;

    var_a2 = NULL;
    var_a0 = arg0;
    var_f1 = (*(f32 *)D_00535148);
    temp_v1 = M2C_FIELD(var_a0, s32 *, 0x210);
    if (temp_v1 > 0) {
        var_v1 = var_a0 + 0x10;
        var_a1 = temp_v1;
        do {
            var_a0 += 0x40;
            value1 = M2C_FIELD(var_v1, s32 *, 0);
            if (0 != value1) {
                temp_f0 = (M2C_FIELD(var_v1, f32 *, 0xC));
                if (temp_f0 > var_f1) {
                    var_a2 = var_v1;
                    var_f1 = temp_f0;
                    var_a1 -= 1;
                } else {
                    var_a1 -= 1;
                }
            } else {
                var_a1 -= 1;
            }
            var_v1 = var_a0 + 0x10;
        } while (0 != var_a1);
    }
    return (s32) var_a2;
}
