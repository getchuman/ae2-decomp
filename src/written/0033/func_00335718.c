#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_001C9B90(s128, s128, s128);

s128 func_00335718(s128 arg0, s128 arg1, s128 arg2) {
    s128 end = vec_add_xyz(arg0, arg1);
    s128 start = vec_add_xyz(arg0, vec_scale(arg2, -1.0f));
    s128 result = func_001C9B90(arg0, end, start);

    return vec_with_w(vec_sub_xyz(result, start), 1.0f);
}
