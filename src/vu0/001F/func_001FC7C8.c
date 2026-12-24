#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001FC7C8(s32 arg0, s32 arg1) {
    s32 m = (u32) (low_word(script_arg(2)) - 0x16) >= 3;

    if (m && M2C_FIELD(arg1, s32 *, 0x10) != 3) {
        M2C_FIELD(arg1, s32 *, 0x10) = 3;
        return 3;
    }
    return 0;
}
