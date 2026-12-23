#include "common.h"
#include "m2c_macros.h"

s32 func_00173AE0(s32 arg0) {
    s32 var_a1;
    s32 var_v1;
    void *var_a0;
    void *var_v0;
    for (var_a1 = 0; var_a1 < 0x10; var_a1++) {
        var_v1 = ((struct { u8 a[0x734]; s32 b; u8 c[0x8]; } *) (M2C_FIELD(arg0, void **, 0x16D0)))[var_a1].b;
        if (var_v1 == 0) {
            return ((s32) (M2C_FIELD(arg0, void **, 0x16D0)) + var_a1 * 0x740);
        }
    }
    return NULL;
}
