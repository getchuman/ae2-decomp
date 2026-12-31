#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DFD50[];

s32 vehicle_find_free(void) {
    s32 var_a1;
    s32 var_v1;

    for (var_a1 = 0; var_a1 < 2; var_a1++) {
        var_v1 = ((struct
        {
            u8 a[0x3c];
            s32 b;
            u8 c[0x5b0];
        } *) D_005DFD50)[var_a1].b;
        if (var_v1 == 0) {
            return var_a1 + var_v1;
        }
    }
    return -1;
}
