#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */

s32 func_0024B140(Pair64 *arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4) {
    Pair64 c = *arg0;
    s32 i;

    for (i = 0; i < arg4; i++, arg1 += 0x20) {
        if (vec_equal(M2C_FIELD(arg1, s128 *, 0), arg2) != 0 && M2C_FIELD(arg1, s32 *, 0x10) == arg3) {
            return M2C_FIELD(arg1, s32 *, 0x14);
        }
    }
    return -1;
}
