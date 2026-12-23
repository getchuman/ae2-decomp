#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_004DE1F0[];

f32 func_00335EB8(s32 arg0) {
    void *temp_a0;

    temp_a0 = (void *)D_004DE1F0 + (arg0 << 6);
    return vec_x(vec_distance(M2C_FIELD(temp_a0, s128 *, 0x20), M2C_FIELD(temp_a0, s128 *, 0)));
}
