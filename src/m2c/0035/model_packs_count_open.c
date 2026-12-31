#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF240[];

s64 model_packs_count_open(void) {
    s8 *var_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    var_a0 = 0;
    var_a2 = (void *)D_005FF240;
    var_a1 = 7;
    do {
        temp_v1 = M2C_FIELD(var_a2, s32 *, 0);
        var_a2 = (s8 *)((s8 *)var_a2 + 0x20);
        var_a1 -= 1;
        if (temp_v1 != 0) {
            var_a0 = var_a0 + 1;
        }
    } while (var_a1 >= 0);
    return var_a0;
}
