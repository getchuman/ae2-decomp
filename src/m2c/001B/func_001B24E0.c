#include "common.h"
#include "m2c_macros.h"

extern void *D_0053642C;

s32 func_001B24E0(void) {
    s32 *var_v1;
    s32 var_a1;
    void *temp_a0;

    temp_a0 = D_0053642C;
    var_a1 = 0xFF;
    var_v1 = temp_a0 + 0x3FC;
    D_0053642C = M2C_FIELD(temp_a0, void **, 0x400);
    do {
        var_a1 -= 1;
        *var_v1 = 0;
        var_v1 = (s32 *)((s8 *)var_v1 - 4);
    } while (var_a1 >= 0);
    return (s32) temp_a0;
}
