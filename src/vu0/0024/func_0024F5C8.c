#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_0048D270[];
extern M2C_UNK D_005D1310[];

s128 func_0024F5C8(s128 arg0) {
    s128 temp_a0;

    temp_a0 = vec_sub(arg0, M2C_FIELD((void *)D_0048D270, s128 *, 0));
    return mat_apply((void *)D_005D1310, vec_with_w(temp_a0, 1.0f));
}
