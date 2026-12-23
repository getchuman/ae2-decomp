#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);

s32 func_001618D8(s32 arg0) {
    s32 var_v0;
    if (M2C_FIELD(func_001DA910(M2C_FIELD(arg0, s32 *, 0x740), 0), s32 *, 4) == 5) {
        return 1;
    }
    return M2C_FIELD(func_001DA910(M2C_FIELD(arg0, s32 *, 0x744), 0), s32 *, 4) == 5;
}
