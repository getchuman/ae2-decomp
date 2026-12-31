#include "gs_packet.h"
#include "version.h"

f32 float_cos(f32);

/* One corner in the middle of the 4096 x 4096 drawing area, in front of everything. The names are guesses. */
static inline void fan_corner(GsEntry *p, f32 x, f32 y, s64 kind) {
    s16 place;

    place = (u32) ((x + 2048.0f) * 16.0f);
    p->h[0] = place;
    place = (u32) ((y + 2048.0f) * 16.0f);
    p->h[1] = place;
    p->w[1] = -1;
    p->l[1] = kind;
}

/* A corner on the spiral. */
static inline void fan_point(GsEntry *p, f32 at) {
    f32 angle = at * 0x1.1d0158p+4f;
    f32 x = float_cos(angle) * 512.0f * (at * 0x1.204188p+0f);
    f32 y = float_cos(angle - 0x1.921fb4p+0f) * SCREEN_HEIGHT * (at * 0x1.204188p+0f);

    fan_corner(p, x, y, 5);
}

/* Draws a fan from its center along a spiral, fading the last few corners. */
GsEntry *func_001CCBB8(GsEntry *p, f32 end) {
    f32 at;

    if (end <= 0.01f) {
        return p;
    }
    p->l[0] = 0x4D;
    p->l[1] = 0;
    p++;
    p->l[0] = 0x80000000U;
    p->l[1] = 1;
    p++;
    fan_corner(p, 0.0f, 0.0f, 13);
    p++;
    for (at = 0.0f; at < end; at += 0.01f) {
        if (end - 0x1.333332p-4f < at) {
            p->l[0] = (u32) ((end - at) * 127.0f * 0x1.aaaaacp+3f) << 24;
            p->l[1] = 1;
            p++;
        }
        fan_point(p, at);
        p++;
    }
    p->l[0] = 0;
    p->l[1] = 1;
    p++;
    fan_point(p, end);
    return p + 1;
}
