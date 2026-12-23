#include "common.h"
#include "vu0.h"

s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);

s128 func_0017C400(s128 arg0, s128 arg1) {
    s128 temp_s2;

    return vec_add(arg0, vec_scale(func_0017C3B0(arg0, arg1), func_0017C4C0(arg0, arg1) * 0.5f));
}
