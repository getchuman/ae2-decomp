#include "common.h"
#include "m2c_macros.h"

s32 func_00384560(s32, s32);
s32 func_00384640(s32);

s32 func_00384690(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    return func_00384560(temp_s0, func_00384640(arg0));
}
