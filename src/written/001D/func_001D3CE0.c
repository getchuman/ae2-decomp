#include "ground.h"

s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, u64);

s32 func_001D3CE0(s128 start, s128 end, s32 outPoint, s32 outNormal, s32 flags, u64 mask) {
    s128 tmp, aux;
    s128 *point = (s128 *)outPoint;
    s128 *normal = (s128 *)outNormal;
    s32 first, second;

    if (!point) point = &tmp;
    if (!normal || point == normal) normal = &aux;
    *point = end;
    first = func_001D2D68(start, end, point, normal);
    if (first == 1) return first;
    second = func_001D38E8(start, *point, point, normal, flags, mask);
    return second ? second : first;
}
