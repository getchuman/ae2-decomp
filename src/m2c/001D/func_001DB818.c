#include "common.h"
#include "m2c_macros.h"

extern void *D_00536554;

s32 func_001DB818(s32 arg0) {
    s128 temp_v0;
    s32 var_a0;
    s32 var_a1;
    void *var_v1;

    var_a0 = arg0;
    var_v1 = D_00536554;
    var_a1 = 0;
    if (var_v1 != NULL) {
        do {
            temp_v0 = M2C_FIELD(var_v1, s128 *, 0x10);
            var_a1 += 1;
            var_v1 = M2C_FIELD(var_v1, void **, 0);
            *(s128 *)var_a0 = temp_v0;
            var_a0 += 0x10;
        } while (var_v1 != NULL);
    }
    return var_a1;
}
