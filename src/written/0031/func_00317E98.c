#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

s32 func_00317E98(void) {
    s32 kind = M2C_FIELD(D_00535C38, s32 *, 0x54);

    if (kind == 1) {
        return 1;
    }
    if (kind == 2) {
        return 3;
    }
    if (kind == 3) {
        return 4;
    }
    if (kind == 4) {
        return 5;
    }
    if (kind == 5) {
        return 6;
    }
    return 0;
}
