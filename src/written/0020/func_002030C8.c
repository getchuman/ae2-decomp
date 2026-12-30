#include "common.h"

typedef struct {
    f32 min[4], max[4];
    f32 top, bottom;
} Bounds;

s32 func_002030C8(Bounds *a, Bounds *b) {
    s32 i;

    if (b->top + 5.0f < a->bottom) {
        return 0;
    }
    if (a->top + 5.0f < b->bottom) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (a->max[i] < b->min[i]) {
            return 0;
        }
        if (b->max[i] < a->min[i]) {
            return 0;
        }
    }
    return 1;
}
