#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_005D12D0[];
extern M2C_UNK D_0048D270[];

s128 func_0024F548(s128 arg0) {
    s128 v = mat_apply((void *)D_005D12D0, vec_with_w(arg0, 1.0f));
    return vec_add(v, vec_with_w(M2C_FIELD((void *)D_0048D270, s128 *, 0), 1.0f));
}
