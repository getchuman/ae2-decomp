#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF440[];

s32 light_free_slot(void) {
    s32 var_a1;
    s32 var_v1;

    for (var_a1 = 0; var_a1 < 0x60; var_a1++) {
        var_v1 = ((struct
        {
            u8 a[0x4];
            s32 b;
            u8 c[0x48];
        } *) D_005FF440)[var_a1].b;
        if (var_v1 == 0) {
            return var_a1 + var_v1;
        }
    }
    return -1;
}
