#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF440[];

void lights_delete_short(void) {
    s8 *var_v1;
    s32 var_a0;

    var_a0 = 0x5F;
    var_v1 = (void *)D_005FF440;
    do {
        if ((M2C_FIELD(var_v1, s32 *, 4) != 0) && (M2C_FIELD(var_v1, s32 *, 0) & 0x100)) {
            M2C_FIELD(var_v1, s32 *, 4) = 0;
        }
        var_a0 -= 1;
        var_v1 += 0x50;
    } while (var_a0 >= 0);
}
