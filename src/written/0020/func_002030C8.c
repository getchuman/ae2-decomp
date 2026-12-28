#include "common.h"

typedef struct {
    f32 min[4], max[4];
    f32 top, bottom;
} Bounds;

s32 func_002030C8(Bounds *a, Bounds *b)
{
    s32 i;
    register s32 result __asm__("$2") = 0;

    if (b->top + 5.0f < a->bottom || a->top + 5.0f < b->bottom)
    {
        /* Matching device: keep the height rejection separate from the axis tests. */
        __asm__("" : "+r"(result));
        return result;
    }
    for (i = 0; i < 4; i++) {
        if (a->max[i] < b->min[i])
            return 0;
        result = 0;
        if (b->max[i] < a->min[i])
            return result;
    }
    return 1;
}
