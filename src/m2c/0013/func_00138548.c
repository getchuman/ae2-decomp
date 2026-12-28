#include "common.h"
#include "m2c_macros.h"

s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);

f32 func_00138548(void *arg0, s128 arg1) {
    s128 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s128 *, 0x20);
    return func_0017C5F8(temp_s0, func_0017C3B0(M2C_FIELD(arg0, s128 *, 0x10), arg1));
}
