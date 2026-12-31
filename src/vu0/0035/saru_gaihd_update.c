#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001DA978(s32);

void saru_gaihd_update(s32 arg0) {
    s128 temp_a0;
    void *temp_v0;

    temp_v0 = func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214));
    temp_a0 = M2C_FIELD(arg0, s128 *, 0x140);
    M2C_FIELD(temp_v0, s128 *, 0x10) = vec_with_w(temp_a0, 1.0f);
    M2C_FIELD(temp_v0, s128 *, 0x20) = vec_normalize(M2C_FIELD(arg0, s128 *, 0x150));
}
