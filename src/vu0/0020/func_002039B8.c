#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* A cubic curve through control points; the names are guesses. func_001AE590 */
typedef struct {
    s128 point[4];
    s128 way[4];
    s128 at;
    s128 tangent;
    void *basis;
    f32 t;
    s32 flags;
    s32 pad;
} Curve; /* size 0xB0 */

typedef struct {
    s32 v[32];
} Basis;

s128 func_001AE7D8(Curve *);

extern Basis D_004FADE0[];
extern s128 D_005537A0[];

static inline void curve_set(Curve *curve, void *basis, s128 a, s128 b, s128 c, s128 d) {
    curve->basis = basis;
    curve->point[0] = a;
    curve->point[1] = b;
    curve->point[2] = c;
    curve->point[3] = d;
    curve->way[0] = vec_sub(b, a);
    curve->way[1] = vec_sub(c, b);
    curve->way[2] = vec_sub(d, c);
    curve->way[3] = 0;
    curve->t = 0.0f;
    curve->flags = 0;
}

static inline s128 curve_at(Curve *curve) {
    if (curve->flags & 1) {
        return curve->at;
    }
    return func_001AE7D8(curve);
}

static inline s32 advance(Curve *curve, f32 step) {
    curve->flags = 0;
    curve->t += step;
    if (curve->t >= 1.0f) {
        curve->t = 1.0f;
        return 1;
    }
    if (curve->t < 0.0f) {
        curve->t = 0.0f;
        return -1;
    }
    return 0;
}

/* Puts points of a smooth curve through the given ones into D_005537A0, five for each part, and counts them. Returns the list. */
s128 *func_002039B8(VecUnion *point, s32 count, s32 *total) {
    s128 slope[64];
    Curve curve;
    s32 i, j;

    for (i = 0; i < count; i++) {
        s128 before = point[int_max(i - 1, 0)].v;
        s128 after = point[int_min(i + 1, count - 1)].v;

        slope[i] = vec_scale(vec_sub(after, before), 0.5f);
    }
    *total = 0;
    for (i = 0; i < count - 1; i++) {
        curve_set(&curve, D_004FADE0, point[i].v, vec_add(point[i].v, slope[i]), vec_sub(point[i + 1].v, slope[i + 1]), point[i + 1].v);
        for (j = 0; j < 5; j++) {
            s128 at = curve_at(&curve);

            D_005537A0[(*total)++] = at;
            advance(&curve, 0.2f);
        }
    }
    D_005537A0[(*total)++] = point[i].v;
    return D_005537A0;
}
