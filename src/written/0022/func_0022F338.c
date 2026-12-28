#include "common.h"
#include "mmi.h"

s32 func_001D2D68(s128, s128, s32, s32);

f32 func_0022F338(f32 *position) {
    VecUnion top, bottom, hit, normal;

    /* The game writes only XYZ for each endpoint and reads hit.y without checking the return value. */
    top.f[1] = 100.0f;
    bottom.f[0] = top.f[0] = position[0];
    bottom.f[1] = -100.0f;
    bottom.f[2] = top.f[2] = position[2];
    func_001D2D68(top.v, bottom.v, (s32)&hit, (s32)&normal);
    return hit.f[1];
}
