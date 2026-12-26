#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001DB958(s128);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);

s128 func_0017EF88(s128 arg0) {
    f32 halfX;
    f32 halfY;
    f32 halfZ;
    f32 centerY;
    f32 centerX;
    f32 centerZ;
    s128 center;
    s128 size;
    s32 region;

    region = func_001DB958(arg0);
    centerY = 0.0f;
    halfY = 100.0f;
    if (region != 0) {
        center = func_001DB9F8(region);
        size = func_001DBA18(region);
        centerX = low_float(center);
        centerY = low_float(prot3w(center));
        centerZ = low_float(pcpyud_a0(center));
        halfX = low_float(size) * 0.5f;
        halfY = low_float(prot3w(size)) * 0.5f;
        halfZ = low_float(pcpyud_a0(size)) * 0.5f;
    } else {
        centerX = 0.0f;
        centerZ = 0.0f;
        halfX = 100.0f;
        halfZ = 100.0f;
    }
    /* Keep the X, Y and Z draws in order. */
    {
        f32 x = centerX + (random_unit() * (2.0f * halfX) - halfX);
        f32 y = centerY + (random_unit() * (2.0f * halfY) - halfY);
        f32 z = centerZ + (random_unit() * (2.0f * halfZ) - halfZ);
        return vec_set(x, y, z, 1.0f);
    }
}
