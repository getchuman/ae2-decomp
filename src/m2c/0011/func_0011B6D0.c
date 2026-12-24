#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_0011B6D0(s32 arg0) {
    s32 value1;
    s32 temp_a1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    var_v0 = 6;
    temp_a1 = M2C_FIELD(temp_v0, u32 *, 4);
    if (temp_a1 & 0x20) {
        value1 = func_001FF128(arg0);
        return value1;
    }
    if (!(!(4 & temp_a1))) {
        return var_v0;
    }
    var_v0 = 4;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (temp_a1 | 4);
    return var_v0;
}
