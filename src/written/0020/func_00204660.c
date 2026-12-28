#include "gs_vertex.h"

void *func_00204660(void *packet, f32 x, f32 y, f32 radius) {
    GsVertex *p = packet;
    f32 dx = radius * 0.5f;
    f32 dy = radius * 0x1.bb645ap-1f;

    ((u64 *)packet)[0] = 0x42;
    ((u64 *)packet)[1] = 0;
    gs_vertex(++p, x - radius, y, 13);
    gs_vertex(++p, x - dx, y + dy, 5);
    gs_vertex(++p, x + dx, y + dy, 5);
    gs_vertex(++p, x + radius, y, 5);
    gs_vertex(++p, x + dx, y - dy, 5);
    gs_vertex(++p, x - dx, y - dy, 5);
    gs_vertex(++p, x - radius, y, 5);
    return p + 1;
}
