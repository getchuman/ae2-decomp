#include "common.h"
#include "m2c_macros.h"

extern void *D_00536468;

s32 func_001BB350(void) {
    s32 var_a0;
    s32 var_a1;
    void *var_v1;

    var_v1 = D_00536468;
    var_a1 = 0;
    for (var_a0 = 0; var_a0 < 47; var_a0++) {
        if (M2C_FIELD(var_v1, s32 *, 4) == 1) {
            var_a1 += M2C_FIELD(var_v1, u32 *, 0x20);
        }
        var_v1 += 0x30;
    }
    return var_a1;
}
