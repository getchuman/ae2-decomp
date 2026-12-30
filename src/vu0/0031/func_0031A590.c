#include "common.h"
#include "vu0.h"

s128 func_0031A590(void *arg0, f32 fparg0, s32 arg1, s128 arg2) {
    s128 temp_v0;

    temp_v0 = (s128) 0;
    return vec_sub_xyz(arg2, vec_with_y(temp_v0, fparg0));
}
