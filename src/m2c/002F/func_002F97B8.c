#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E43D0[];
extern M2C_UNK D_004D6CB0[];

s32 func_002F97B8(s32 arg0) {
    s8 *var_a2;
    s32 var_a1;
    s32 var_v0;
    void *var_a3;
    for (var_a1 = 0; var_a1 < 3; var_a1++) {
        if (arg0 != ((s32 *) D_004D6CB0)[var_a1]) {
            goto block_3;
        }
        var_v0 = 0;
        if (((struct { u8 h[0x45]; struct { s8 b; } e[1]; } *) (D_003E43D0))->e[var_a1].b == 0) {
            return var_v0;
        }
    block_3:
    }
    var_v0 = 1;
block_5:
    return var_v0;
}
