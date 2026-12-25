#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00207B30(s32 arg0, s128 arg1) {
    s32 p = M2C_FIELD(arg0, s32 *, 0x20);

    while (p != 0 && !vec_equal(M2C_FIELD(p, s128 *, 0x40), arg1)) {
        p = M2C_FIELD(p, s32 *, 0x50);
    }
    return p;
}
