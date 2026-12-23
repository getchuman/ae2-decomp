#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EDC[];
extern void *D_004D9EF0[];

s32 func_00317E00(s32 arg0) {
    s32 var_v0;

    if (arg0 == 0) {
        if (M2C_FIELD(D_004D9EDC[0], s32 *, 0xB4) & 0x201020) {
            return 1;
        }
        goto block_4;
    }
    var_v0 = 2;
    if (!(M2C_FIELD(D_004D9EF0[0], s32 *, 0xB4) & 0x201020)) {
block_4:
        return 0;
    }
    return var_v0;
}
