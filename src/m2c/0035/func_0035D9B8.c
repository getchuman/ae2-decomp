#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00608C70[];

void func_0035D9B8(void) {
    void *base_D_00608C70;
    s32 *var_v0;
    s32 var_v1;

    base_D_00608C70 = D_00608C70;
    var_v0 = base_D_00608C70 + 0x1170;
    for (var_v1 = 0; var_v1 < 32; var_v1++) {
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 - 0x90);
    }
}
