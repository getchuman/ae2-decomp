#include "common.h"
#include "m2c_macros.h"

s32 func_00187358(s32);
s32 func_00187CF0(s32);

s32 func_00187D80(s32 arg0) {
    if (func_00187358(arg0) != 0) {
        return M2C_FIELD(func_00187CF0(arg0), s32 *, 0x4C);
    }
    return -1;
}
