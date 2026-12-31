#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054DB90[];

s64 vibration_count(void) {
    s32 var_a0;
    s32 var_a2;
    s8 temp_v1;
    void *var_a1;
    var_a0 = 0;
    for (var_a2 = 0; var_a2 < 64; var_a2++) {
        if ((((struct { u8 a[0x10]; s8 b; u8 c[0x11f]; } *) (D_0054DB90))[var_a2].b) != 0) {
            var_a0 = var_a0 + 1;
        }
    }
    return var_a0;
}
