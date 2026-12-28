#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_00138468(s32);
s32 func_00138E40(s32, s128);
f32 func_0017C520(s128);
s128 func_0017CAC8(s128, f32);

#include "angles.h"
s128 func_00138BA8(s32 arg0, s128 arg1) {
    f32 yaw = func_0017C520(func_00138468(arg0));
    s128 way = mat_apply(func_00138E40(arg0, arg1), vec_set(0.0f, 0.0f, -1.0f, 0.0f)), local;

    local = func_0017CAC8(way, 3.1415921f - yaw);
    way = local;
    return vec_angles((way));
}
