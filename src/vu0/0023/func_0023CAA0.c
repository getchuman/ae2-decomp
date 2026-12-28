#include "common.h"
#include "mmi.h"
#include "vu0.h"


s128 func_0023CAA0(s128 arg0) {
    VecUnion sp0;

    sp0.v = vec_from_int(arg0);
    return vec_set(sp0.f[0] * 0.001953125f, sp0.f[1] * 0.0022727273f, 0.0f, 0.0f);
}
