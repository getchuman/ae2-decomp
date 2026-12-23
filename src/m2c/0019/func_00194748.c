#include "common.h"
#include "m2c_macros.h"

s32 func_00195048(s128);

s32 func_00194748(s128 arg0) {
    return M2C_FIELD(M2C_FIELD(func_00195048(arg0), void **, 8), s32 *, 0x10);
}
