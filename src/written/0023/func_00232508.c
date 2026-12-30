#include "common.h"

/* The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Point;

typedef struct {
    Point now, before;
} Joint;

/* A chain of points. */
typedef struct {
    Point points[64];
    Point before[64];
    Point speed[64];
    s32 unkC00;
    f32 unkC04;
    f32 length;
    s32 count;
} Rope;

static inline void point_sum(Point *to, Point *a, Point *b) {
    to->x = a->x + b->x;
    to->y = a->y + b->y;
    to->z = a->z + b->z;
}

static inline void point_set(Point *to, f32 x, f32 y, f32 z, f32 w) {
    to->x = x;
    to->y = y;
    to->z = z;
    to->w = w;
}

/* Hangs the chain on a point, straight down. */
void func_00232508(Rope *rope, Point *from) {
    Point down;
    s32 i;

    rope->unkC04 = 0.0f;
    rope->length = 0.5f;
    rope->count = 40;
    rope->unkC00 = 0;
    rope->points[0] = *from;
    point_set(&down, 0.0f, -rope->length, 0.0f, 0.0f);
    for (i = 1; i < rope->count; i++) {
        point_sum(&rope->points[i], &rope->points[0], &down);
        down.y += rope->length;
    }
    for (i = 0; i < rope->count; i++) {
        Point *speed = &rope->speed[i];

        rope->before[i] = rope->points[i];
        point_set(speed, 0.0f, 0.0f, 0.0f, 0.0f);
    }
}
