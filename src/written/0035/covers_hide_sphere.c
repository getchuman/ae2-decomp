#include "region_planes.h"

s32 covers_hide_sphere(s128 p) {
    s32 i, j;
    s32 hit = 0;
    f32 r = region_w(p);

    for (i = 0; i < D_00535F68; i++) {
        Region *region = &D_00535F6C[i];
        s32 count = region->count + 1;
        s32 outside = 0;
        s32 positive, negative;
        f32 threshold;

        if (region->disabled) continue;
        if (plane_distance(D_006012E0[0], region->planes[0]) > 0.0f) {
            positive = 1;
            negative = 0;
            threshold = -r;
        } else {
            positive = 0;
            negative = 1;
            threshold = r;
        }
        for (j = 0; j < count; j++) {
            if (plane_distance(p, region->planes[j]) > threshold) {
                outside += positive;
            } else {
                outside += negative;
            }
            if (outside) break;
        }
        if (!outside) {
            hit = 1;
            break;
        }
    }
    return hit;
}
