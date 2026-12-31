#include "common.h"
#include "mmi.h"
#include "vu0.h"

void mat_from_angles(s32, s128);

s128 direction_from_angles(s128 arg0) {
    u8 sp[0x40];
    mat_from_angles((s32) sp, arg0);
    return mat_apply(sp, vec_axis_z());
}
