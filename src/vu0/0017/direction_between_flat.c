#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 direction_between_flat(s128 arg0, s128 arg1) {
    s128 temp_v0;

    temp_v0 = vec_sub(arg1, arg0);
    return vec_normalize(vec_with_y(temp_v0, 0.0f));
}
