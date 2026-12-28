#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 unk0[8];
    s128 points[2];
    s128 speeds[2];
} Link;
s32 func_001D3CE0(s128, s128, s32, s128 *, s32, s64);

s32 func_001CF9E0(Link *link, s32 i) {
    s128 normal;
    s32 hit = func_001D3CE0(link->points[i], vec_add(link->points[i], vec_only_y(-1.0f)), 0, &normal, 7, 0);

    if (hit == 1) {
        return 0;
    }
    if (hit == 2 && low_float(prot3w(normal)) > 0.5f) {
        return 0;
    }
    link->speeds[i] = vec_sub(link->speeds[i], vec_only_y(0.1f));
    return 0;
}
