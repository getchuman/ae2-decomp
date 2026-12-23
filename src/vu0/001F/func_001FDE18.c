#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001FE930(s32);
s32 func_001FF1E8(s32);

s32 func_001FDE18(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = low_word(script_arg(0));
    return ((func_001FF1E8(func_001FE930(M2C_FIELD(arg1, s32 *, 0))) ^ 4) == 0) ? temp_s0 : -1;
}
