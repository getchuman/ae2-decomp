#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0660[];

s8 func_00301F68(void) {
    s8 value3;
    s8 value2;
    void *base_D_003E0660;
    s8 value1;
    s32 var_a1;
    s32 var_v0;
    s8 var_v1;
    void *var_a0;

    var_a1 = 0;
    base_D_003E0660 = D_003E0660;
    var_a0 = 0x2F4 + base_D_003E0660;
    value3 = M2C_FIELD(var_a0, s8 *, 0);
    var_v1 = value3;
    while (1) {
        var_v0 = 1;
        var_a0 += 1;
        if (var_v1 != 0) {
            return var_v0;
        }
        var_a1 += 1;
        if (var_a1 >= 3) {
            var_v0 = 0;
            return var_v0;
            var_v0 = 0;
            var_v1 = ((M2C_FIELD(var_a0, s8 *, 0)));
            continue;
            break;
        } else {
            var_v0 = 0;
            var_v1 = ((M2C_FIELD(var_a0, s8 *, 0)));
            continue;
            break;
        }
    }
    return var_v0;
}
