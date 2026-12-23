#include "common.h"
#include "m2c_macros.h"

s32 func_001880E0(s32);

s32 func_00188478(s32 arg0) {
    return M2C_FIELD(func_001880E0(arg0), s32 *, 0x10);
}
