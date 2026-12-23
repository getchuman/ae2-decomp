#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001383B8(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);

s128 func_001641A0(s32 arg0) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0_2 = func_0017C778();
    temp_s0 = vec_scale(func_0017C3B0(temp_s0_2, func_001383B8(temp_s1)), 50.0f);
    return vec_add(func_0017C778(), temp_s0);
}
