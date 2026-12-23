#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_001A2B50(s128, s32);

void func_001E9568(s32 arg0) {
    s128 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s128 *, 0x10);
    if (vec_is_nonzero(temp_a0) != 0) {
        func_001A2B50(temp_a0, 1);
    }
}
