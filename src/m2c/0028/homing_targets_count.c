#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F50[];

s64 homing_targets_count(void) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a2;
    void *var_a1;
    var_a0 = 0;
    for (var_a2 = 0; var_a2 < 3; var_a2++) {
        temp_v1 = ((struct { u8 a[0xc]; s32 b; } *) (D_005D9F50))[var_a2].b;
        if (temp_v1 != 0) {
            var_a0 = var_a0 + 1;
        }
    }
    return var_a0;
}
