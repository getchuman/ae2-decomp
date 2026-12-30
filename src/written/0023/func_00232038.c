#include "common.h"
#include "float_minmax.h"

/* The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Point;

/* A cloth of ten rows with eight points. */
typedef struct {
    Point points[10][8];
    Point before[10][8];
    Point speed[10][8];
    Point normals[10][8];
    s32 time;
    s32 unk1404;
    f32 length;
    s32 pad140C;
} Cloth;

extern f32 D_005354B8, D_005354BC, D_005354C0, D_005354C4;

static inline void point_add(Point *to, Point *a) {
    to->x += a->x;
    to->y += a->y;
    to->z += a->z;
}

static inline void point_take(Point *to, Point *a) {
    to->x -= a->x;
    to->y -= a->y;
    to->z -= a->z;
}

static inline void point_sub(Point *to, Point *a, Point *b) {
    to->x = a->x - b->x;
    to->y = a->y - b->y;
    to->z = a->z - b->z;
}

static inline void point_scale(Point *to, f32 s) {
    to->x *= s;
    to->y *= s;
    to->z *= s;
}

static inline void point_cross(Point *to, Point *a, Point *b) {
    to->x = a->y * b->z - a->z * b->y;
    to->y = a->z * b->x - a->x * b->z;
    to->z = a->x * b->y - a->y * b->x;
}

static inline void point_lower(Point *to, f32 y) {
    to->y -= y;
}

static inline f32 point_square(Point *a) {
    return a->x * a->x + a->y * a->y + a->z * a->z;
}

/* Moves the points of a cloth: every point by its speed, then the rows are brought to the length again from the top, then the
   weight, then the new speeds. While the cloth is new it does this ten times. The normals come last. */
void func_00232038(Cloth *cloth) {
    s32 times;
    s32 step, again, i, j;
    Point way, move; /* at the end two directions in the cloth */

    cloth->time++;
    times = cloth->time < 20 ? 10 : 1;
    for (step = 0; step < times; step++) {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 8; j++) {
                point_add(&cloth->points[i][j], &cloth->speed[i][j]);
            }
        }
        for (again = 0; again < 1; again++) {
            for (j = 0; j < 8; j++) {
                for (i = 0; i < 9; i++) {
                    point_sub(&way, &cloth->points[i + 1][j], &cloth->points[i][j]);
                    way.w = float_sqrt_own(point_square(&way));
                    move.x = way.x / way.w * ((cloth->length - way.w) * D_005354B8);
                    move.y = way.y / way.w * ((cloth->length - way.w) * D_005354B8);
                    move.z = way.z / way.w * ((cloth->length - way.w) * D_005354B8);
                    move.w = 0.0f;
                    point_take(&cloth->points[i][j], &move);
                    point_add(&cloth->points[i + 1][j], &move);
                }
            }
        }
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 8; j++) {
                if (i == 9 && j == 0) {
                    point_lower(&cloth->points[9][0], D_005354C0);
                } else {
                    point_lower(&cloth->points[i][j], D_005354BC);
                }
            }
        }
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 8; j++) {
                point_sub(&cloth->speed[i][j], &cloth->points[i][j], &cloth->before[i][j]);
                point_scale(&cloth->speed[i][j], D_005354C4);
            }
        }
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 8; j++) {
                cloth->before[i][j] = cloth->points[i][j];
            }
        }
    }
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 8; j++) {
            f32 scale;
            s32 left = j - 1;
            s32 right = j + 1;
            s32 up = i - 1;
            s32 below = i + 1;

            if (left < 0) {
                left = 0;
            }
            if (right >= 7) {
                right = 7;
            }
            if (up < 0) {
                up = 0;
            }
            if (below >= 9) {
                below = 9;
            }
            point_sub(&move, &cloth->before[i][right], &cloth->before[i][left]);
            point_sub(&way, &cloth->before[below][j], &cloth->before[up][j]);
            point_cross(&cloth->normals[i][j], &move, &way);
            scale = 1.0f / float_sqrt_own(point_square(&cloth->normals[i][j]));
            point_scale(&cloth->normals[i][j], scale);
        }
    }
}
