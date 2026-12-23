#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001801C8(s32 arg0, s128 arg1, s128 arg2) {
    s128 temp_a3;
    s128 temp_a3_2;

    temp_a3 = vec_sub(arg2, arg1);
    M2C_FIELD(arg0, s128 *, 0) = vec_with_w(arg1, 1.0f);
    temp_a3_2 = vec_with_w(temp_a3, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x20) = temp_a3_2;
}
