#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B2680(s32, s128);
extern void *D_005363BC;

s32 func_001A2BE0(s128 arg0) {
    if (vec_is_nonzero(arg0) != 0) {
        return func_001B2680(M2C_FIELD(D_005363BC, s32 *, 4), arg0);
    }
    return 0;
}
