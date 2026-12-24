#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_0011AFF8(s32 arg0) {
    s32 value1;
    s32 temp_a1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    var_v0 = 6;
    value1 = M2C_FIELD(temp_v0, s32 *, 8);
    temp_a1 = value1;
    if (!(temp_a1 & 0x20)) {
        goto block_3;
    }
    return func_001FF128(arg0);
block_3:
    if (temp_a1 & 4) {
        return var_v0;
    }
    var_v0 = 4;
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) (temp_a1 | 4);
    return var_v0;
}
