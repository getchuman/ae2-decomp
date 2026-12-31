#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 name_table_value();
extern M2C_UNK D_004ED610[];

s8 func_0013D7A0(s32 arg0) {
    s128 value2;
    s128 value1;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_s2;
    void *var_s0;

    var_s0 = arg0 + 0x520;
    for (var_s2 = 0; var_s2 < 8; var_s2++) {
        if ((M2C_FIELD(var_s0, s32 *, 0x10)) != 0) {
            value2 = M2C_FIELD((void *)D_004ED610, s128 *, 0);
            if (0 == vec_equal((M2C_FIELD(var_s0, s128 *, 0x20)), value2)) {
                value1 = name_table_value(arg0, (M2C_FIELD(var_s0, s128 *, 0x20)));
                M2C_FIELD(var_s0, s128 *, 0x30) = value1;
            }
            temp_f1 = M2C_FIELD(var_s0, f32 *, 0x54);
            if (temp_f1 != 0.0f) {
                temp_f0 = M2C_FIELD(var_s0, f32 *, 0x50) + temp_f1;
                M2C_FIELD(var_s0, f32 *, 0x50) = temp_f0;
                if (0.0f > temp_f0) {
                    M2C_FIELD(var_s0, f32 *, 0x50) = 0.0f;
                }
                if (M2C_FIELD(var_s0, f32 *, 0x50) > 1.0f) {
                    M2C_FIELD(var_s0, f32 *, 0x50) = 1.0f;
                }
            }
            var_s0 += 0x60;
        } else {
            var_s0 += 0x60;
        }
    }
}
