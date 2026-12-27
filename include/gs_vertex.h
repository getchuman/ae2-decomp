#ifndef GS_VERTEX_H
#define GS_VERTEX_H

#include "common.h"

typedef struct {
    u16 x, y;
    u32 z;
    u64 reg;
} GsVertex;

/* Convert screen coordinates into the GS 12.4 fixed-point format. */
static inline void gs_vertex(GsVertex *v, f32 x, f32 y, u64 reg) {
    v->x = (u32)((x + 2048.0f) * 16.0f);
    v->y = (u32)((y + 2048.0f) * 16.0f);
    v->z = 0;
    v->reg = reg;
}


#endif
