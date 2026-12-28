#include "common.h"
#include "m2c_macros.h"
#include "globals/D_004DDA08.h"

s32 func_0032F1D8(s32 arg0) {
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        if (arg0 == D_004DDA08[i].value) {
            return i;
        }
    }
    return -1;
}
