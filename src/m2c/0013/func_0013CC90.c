#include "common.h"
#include "m2c_macros.h"

void func_00138150(s32);
s128 name_table_value(s32, s128);

void func_0013CC90(s32 arg0) {
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1C30) > 0) {
        var_s0 = arg0;
        do {
            if ((M2C_FIELD(var_s0, s32 *, 0xB18) != 0) && (M2C_FIELD(var_s0, s32 *, 0xAC0) == 0)) {
                func_00138150(var_s0 + 0xA00);
            }
            if (M2C_FIELD(var_s0, s32 *, 0xB14) != 0) {
                M2C_FIELD(var_s0, s128 *, 0xAE0) = name_table_value(arg0, M2C_FIELD(var_s0, s128 *, 0xAD0));
            }
            var_s2 += 1;
            var_s0 += 0x270;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 0x1C30));
    }
}
