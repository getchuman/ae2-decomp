#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00334EA8(s32 arg0) {
    return vec_is_nonzero(M2C_FIELD(arg0, s128 *, 0x30));
}
