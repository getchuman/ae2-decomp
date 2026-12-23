#include "common.h"
#include "m2c_macros.h"

s32 func_00381420(s32 arg0, s32 arg1) {

    if (arg1 >= 0) {
        return (M2C_FIELD(arg0, u32 *, 0x10) + (arg1 * 8)) - 8;
    }
    return M2C_FIELD(arg0, s32 *, 0) + (arg1 * 8);
}
