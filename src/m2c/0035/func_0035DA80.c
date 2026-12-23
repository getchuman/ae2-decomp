#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601470[];

s64 func_0035DA80(void) {
    s8 *var_a2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    var_a0 = 0;
    var_a2 = (void *)D_00601470;
    var_a1 = 0x7F;
    do {
        temp_v1 = M2C_FIELD(var_a2, s32 *, 0x10);
        var_a2 = (s8 *)((s8 *)var_a2 + 0xF0);
        var_a1 -= 1;
        if (temp_v1 != 0) {
            var_a0 = var_a0 + 1;
        }
    } while (var_a1 >= 0);
    return var_a0;
}
