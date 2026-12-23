#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_004DE1F0[];

f32 func_00335F10(s32 arg0, s128 arg1) {

    return vec_x(vec_distance(arg1, M2C_FIELD(((void *)D_004DE1F0 + (arg0 << 6)), s128 *, 0)));
}
