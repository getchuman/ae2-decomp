#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s32 func_00362678(void *arg0, f32 fparg0) {
    /* Matching device: keep the adjusted position in v1. */
    register s128 adjusted __asm__("$3");
    s128 offset;
    f32 height;
    s128 scaled;
    f32 margin = fparg0;
    s128 separation;
    s128 position;
    s128 origin;
    f32 radius;
    VecUnion center;
    VecUnion distance;

    origin = M2C_MEMBER(arg0, s128 *, 0x7260);
    position = M2C_MEMBER(arg0, s128 *, 0x140);
    center.v = origin;
    separation = vec_distance(origin, position);
    distance.v = separation;
    radius = center.f[3] + margin;
    if (radius < distance.f[0]) {
        offset = vec_sub(position, center.v);
        height = M2C_MEMBER(arg0, f32 *, 0x144);
        scaled = vec_scale(offset, radius / distance.f[0]);
        adjusted = vec_add(center.v, scaled);
        __asm__("" : "+r"(adjusted));
        M2C_MEMBER(arg0, VecUnion *, 0x140).v = ((vec_with_y((adjusted), height)));
        return 1;
    }
    return 0;
}
