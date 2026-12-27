#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "box_ray.h"

typedef struct Link {
    s32 disabled;
    u8 pad[8];
    struct BoxNode *object;
    struct Link *next;
} Link;

extern f32 D_005351A8[];
s32 func_002020C8(struct BoxNode *, s128, f32);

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
        /* Matching device: the same $f0 holds either plane limit. */
        register f32 limit __asm__("$f0") = slope < 0.0f ? M2C_FIELD((u8 *)object + i * 4, f32 *, 0) : M2C_FIELD((u8 *)object + i * 4, f32 *, 16);
        f32 d = (limit - ray->projections.f[i]) / slope;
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
    for (link = M2C_FIELD(object, Link **, 0x2C); link && !ray->done; link = link->next) {
        if (!link->disabled && !M2C_FIELD(link->object, s32 *, 0x28) && func_002020C8(link->object, *point, 0.0f)) {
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
