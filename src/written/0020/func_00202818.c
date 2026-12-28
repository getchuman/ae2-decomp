#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "box_ray.h"

extern s128 D_00512760[];
extern s128 D_005127A0[];

s128 func_00202818(struct BoxNode *object, s128 start, s128 end, struct BoxNode **hit, s128 *normal) {
    VecUnion length;
    s128 point;
    s32 axis;
    BoxRay *ray = &D_00554BC0;

    if (!object) {
        return end;
    }
    ray->start = start;
    ray->end = end;
    ray->done = 0;
    length.v = vec_distance(start, end);
    ray->length = length.f[0];
    ray->direction = vec_scale(vec_sub(end, start), 1.0f / ray->length);
    ray->projections.v = mat_apply(D_005127A0, ray->start);
    ray->slopes.v = mat_apply(D_005127A0, ray->direction);
    func_00202658(object, hit, &point, &axis);
    if (axis < 0) {
        *normal = 0;
    } else if (ray->slopes.f[axis] < 0.0f) {
        *normal = D_00512760[axis];
    } else {
        *normal = vec_negate(D_00512760[axis]);
    }
    return point;
}
