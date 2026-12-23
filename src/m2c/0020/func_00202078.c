#include "common.h"
#include "m2c_macros.h"

s32 func_00202078(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        *(s32 *)arg1 = (s32) M2C_FIELD(arg0, s32 *, 0);
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}
