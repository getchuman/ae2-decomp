#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF240[];

s64 func_00350EB8(s32 arg0) {
    s32 temp_v0;
    s32 var_a3;
    s32 var_a5;
    void *temp_a4;
    void *var_a1;

    var_a5 = 0;
    temp_a4 = (void *)D_005FF240 + (arg0 << 5);
    var_a3 = 0;
    var_a1 = M2C_FIELD(temp_a4, void **, 0x10);
    if (M2C_FIELD(temp_a4, s32 *, 0x14) > 0) {
        do {
            temp_v0 = M2C_FIELD(var_a1, s32 *, 0x10);
            if (temp_v0 != 0) {
                var_a3 = var_a3 + 1;
            }
            if ((u32) (temp_v0 - 3) < 2U) {
                M2C_FIELD(var_a1, s32 *, 0x10) = 5;
            }
            var_a5 += 1;
            var_a1 += 0x20;
        } while (var_a5 < M2C_FIELD(temp_a4, s32 *, 0x14));
    }
    return var_a3;
}
