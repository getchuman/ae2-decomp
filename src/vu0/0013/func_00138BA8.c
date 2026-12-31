#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 boss_direction(s32);
s32 func_00138E40(s32, s128);
f32 direction_to_yaw(s128);
s128 vec_turn_y(s128, f32);

#include "angles.h"
s128 func_00138BA8(s32 arg0, s128 arg1) {
    f32 yaw = direction_to_yaw(boss_direction(arg0));
    s128 way = mat_apply(func_00138E40(arg0, arg1), vec_set(0.0f, 0.0f, -1.0f, 0.0f)), local;

    local = vec_turn_y(way, 3.1415921f - yaw);
    way = local;
    return vec_angles((way));
}
