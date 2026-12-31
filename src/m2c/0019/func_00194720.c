#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00195048(s128);

s32 func_00194720(s128 arg0) {
    return M2C_FIELD(func_00195048(arg0), s32 *, BY_VERSION(0x7C, 0x74)) + 1;
}
