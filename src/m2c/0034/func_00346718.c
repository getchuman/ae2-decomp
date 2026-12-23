#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

s64 func_00346718(void) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a2;
    void *var_a1;
    var_a0 = 0;
    for (var_a2 = 0; var_a2 < 190; var_a2++) {
        temp_v1 = ((struct { u8 a[0x10]; s32 b; u8 c[0x7c]; } *) (D_005E12A0))[var_a2].b;
        if (temp_v1 != 0) {
            var_a0 = var_a0 + 1;
        }
    }
    return var_a0;
}
