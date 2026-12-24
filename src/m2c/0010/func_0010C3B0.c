#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(void *) __attribute__((pure));
s32 func_001FF128(s32);

u32 func_0010C3B0(s32 arg0) {
    s32 temp_a1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    temp_a1 = M2C_FIELD(temp_v0, s32 *, 0);
    var_v0 = 6;
    if (temp_a1 & 0x20) {
        return func_001FF128(arg0);
    }
    if (!(!(4 & temp_a1))) {
        return var_v0;
    }
    var_v0 = 4;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (temp_a1 | 4);
    return var_v0;
}
