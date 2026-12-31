#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "box_ray.h"

/* A box in a list of boxes that touch each other: its limits along four axes, and what lies next to it. The names are guesses. */
struct BoxNode {
    VecUnion low, high;
    u8 pad20[8];
    s32 disabled;
    struct Link *links;
};

typedef struct Link {
    s32 disabled;
    u8 pad[8];
    struct BoxNode *object;
    struct Link *next;
} Link;

extern f32 D_005351A8[];
s32 box_touches_ball(struct BoxNode *, s128, f32);

f32 func_00202658(struct BoxNode *object, struct BoxNode **hit, s128 *point, s32 *axis) {
    struct BoxNode *other;
    s128 nextPoint;
    s32 nextAxis;
    BoxRay *ray = &D_00554BC0;
    s32 side = -1;
    f32 distance = D_005351A8[0];
    s32 i;
    Link *link;

    for (i = 0; i < 4; i++) {
        f32 slope = ray->slopes.f[i];
        f32 d = slope < 0.0f ? (object->low.f[i] - ray->projections.f[i]) / slope : (object->high.f[i] - ray->projections.f[i]) / slope;

        if (d < distance) {
            distance = float_max(d, 0.0f);
            side = i;
        }
    }
    if (ray->length < distance) {
        ray->done = 1;
        *hit = object;
        *point = ray->end;
        *axis = -1;
        return ray->length;
    }

    *hit = object;
    *point = vec_add(ray->start, vec_scale(ray->direction, distance));
    *axis = side;
    for (link = object->links; link && !ray->done; link = link->next) {
        if (!link->disabled && !link->object->disabled && box_touches_ball(link->object, *point, 0.0f)) {
            f32 d = func_00202658(link->object, &other, &nextPoint, &nextAxis);
            if (distance < d) {
                distance = d;
                *hit = other;
                *point = nextPoint;
                *axis = nextAxis;
            }
        }
    }
    return distance;
}
