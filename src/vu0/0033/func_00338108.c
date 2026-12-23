#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001DA8D8(s32);

s128 func_00338108(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x10) + low_word(func_001DA8D8(arg0))), s128 *, 0);
}
