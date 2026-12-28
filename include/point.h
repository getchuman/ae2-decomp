#ifndef POINT_H
#define POINT_H

#include "common.h"
#include "angles.h"

/* A vector that is calculated with ordinary floats, not on the VU0, and copied in two halves. The names are guesses. */
typedef union {
    f32 f[4];
    s64 l[2];
} Point;

static inline void point_set(Point *p, f32 x, f32 y, f32 z, f32 w) {
    p->f[0] = x;
    p->f[1] = y;
    p->f[2] = z;
    p->f[3] = w;
}

static inline void point_add(Point *r, Point *a, Point *b) {
    r->f[0] = a->f[0] + b->f[0];
    r->f[1] = a->f[1] + b->f[1];
    r->f[2] = a->f[2] + b->f[2];
}

static inline void point_sub(Point *r, Point *a, Point *b) {
    r->f[0] = a->f[0] - b->f[0];
    r->f[1] = a->f[1] - b->f[1];
    r->f[2] = a->f[2] - b->f[2];
}

/* As a vector for the VU0; w is not set. func_0020D3F8 */
static inline s128 point_vec(Point *p) {
    VecUnion u;

    u.f[0] = p->f[0];
    u.f[1] = p->f[1];
    u.f[2] = p->f[2];
    return u.v;
}

/* The angles of a direction. func_0022DA00 */
static inline void point_angles(Point *r, s128 way) {
    VecUnion a;

    a.v = vec_angles(way);
    r->f[0] = a.f[0];
    r->f[1] = a.f[1];
    r->f[3] = 0.0f;
    r->f[2] = 0.0f;
}

#endif
