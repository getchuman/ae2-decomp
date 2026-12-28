#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_002029E0(s32 root, s128 point, s32 *groups, s32 *items, s32 capacity)
{
    s32 group, item;
    s32 *g;
    s32 *p;
    s32 count = 0;
    VecUnion distance;

    for (group = M2C_FIELD(root, s32 *, 0xC); group && count < capacity; group = M2C_FIELD(group, s32 *, 0xC)) {
        for (item = M2C_FIELD(group, s32 *, 0); item && count < capacity; item = M2C_FIELD(item, s32 *, 0x14)) {
            distance.v = vec_distance(point, M2C_FIELD(item, s128 *, 0));
            p = (s32 *)(count * 4 + (s32)items);
            g = (s32 *)(count * 4 + (s32)groups);
            if (distance.f[0] < 10.0f) {
                *g = group;
                *p = item;
                count++;
            }
        }
    }
    return count;
}
