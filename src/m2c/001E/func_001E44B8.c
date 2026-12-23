#include "common.h"
#include "m2c_macros.h"

extern void *D_00536584;

s32 func_001E44B8(s32 arg0) {
    if (arg0 == 0) {
        return M2C_FIELD(D_00536584, s32 *, 8);
    }
    return M2C_FIELD(D_00536584, s32 *, 0xC);
}
