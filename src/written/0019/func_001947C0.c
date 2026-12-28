#include "mmi.h"

typedef struct { s32 x, y, z, w; } Entry;
extern Entry *D_003DCF04[];

s128 func_001947C0(s32 i) {
    Entry *p = (Entry *)(i * 16 + (s32)D_003DCF04[0]);
    return vec_words(p->x, p->y, 0, 0);
}
