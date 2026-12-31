#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    f32 low[4];
    f32 high[4];
} Limits;

extern VecUnion D_00512760[];

/* The point where two edges of a turned box cross, seen from above. An edge is one of four directions (the lower two bits) and
   the near or the far limit in that direction. */
s128 func_00201708(Limits *limits, s32 first, s32 second) {
    s32 i = first & 3, j = second & 3;
    f32 area, a, b;

    area = D_00512760[i].f[0] * D_00512760[j].f[2];
    area -= D_00512760[j].f[0] * D_00512760[i].f[2];
    a = first & 4 ? limits->high[i] : limits->low[i];
    b = second & 4 ? limits->high[j] : limits->low[j];
    return vec_scale(vec_set(a * D_00512760[j].f[2] - b * D_00512760[i].f[2], 0.0f,
                             -a * D_00512760[j].f[0] + b * D_00512760[i].f[0], 0.0f), 1.0f / area);
}
