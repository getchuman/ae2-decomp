#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern void *D_0053639C;

s32 func_0019F0A0(s128 arg0) {
    s32 p;
    for (p = (s32) D_0053639C; vec_is_nonzero(M2C_FIELD(p, s128 *, 0)); p += 0x20) {
        if (vec_equal(M2C_FIELD(p, s128 *, 0), arg0) != 0) return p;
    }
    return 0;
}
