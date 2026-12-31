#include "common.h"
#include "mmi.h"
#include "vu0.h"

struct BoxNode;

s128 func_00202818(struct BoxNode *, s128, s128, struct BoxNode **, s128 *);
void func_00201BD8(void *, void *, void *, void *, void *);
extern s128 D_00512760[];
extern s128 D_005127A0[];
extern f32 D_0052D640;

/* Whether x, y and z of two vectors are the same. */
static inline s32 vec_equal_xyz(s128 a, s128 b) {
    s64 p;
    s128 e;

    __asm__("pceqw %0,%1,%2" : "=r"(e) : "r"(a), "r"(b));
    __asm__("ppach %0,$0,%1" : "=r"(p) : "r"(e));
    __asm__("nor %0,$0,%1" : "=r"(p) : "r"(p));
    return p << 16 == 0;
}

/* Follows a line through the boxes. Where it leaves the floor, the ceiling or one of the four sides of the
   last box, that place's normal goes to `normal_out` and the box to `box_out`; both may be left out.
   The result is the end of the line. The names are guesses. */
s128 func_00184D78(struct BoxNode *box, s128 from, s128 to, s128 *normal_out, struct BoxNode **box_out) {
    VecUnion hit;
    VecUnion near, far;
    VecUnion length;
    VecUnion start, step;
    struct BoxNode *found;
    s128 side;
    f32 top, bottom;
    f32 distance;
    s128 direction;
    s128 normal = 0;
    s32 i;

    hit.v = func_00202818(box, from, to, &found, &side);
    func_00201BD8(found, &near, &far, &top, &bottom);
    bottom -= D_0052D640;
    top += 1.0f;
    direction = vec_sub(to, from);
    length.v = vec_length(direction);
    distance = length.f[0];
    direction = vec_scale(direction, 1.0f / distance);
    hit.f[1] = low_float(prot3w(to));
    if (hit.f[1] > bottom) {
        normal = vec_with_y(0, -1.0f);
        distance = low_float(prot3w(from)) - bottom;
        hit.f[1] = bottom;
    } else if (hit.f[1] < top) {
        distance = top - low_float(prot3w(from));
        normal = vec_with_y(0, 1.0f);
        hit.f[1] = top;
    }
    if (!vec_equal_xyz(hit.v, to)) {
        start.v = mat_apply(D_005127A0, vec_with_w(hit.v, 0.0f));
        step.v = mat_apply(D_005127A0, vec_with_w(direction, 0.0f));
        for (i = 0; i < 4; i++) {
            f32 t = step.f[i] < 0.0f ? near.f[i] : far.f[i];

            t = (t - start.f[i]) / step.f[i];

            if (t < distance && t >= 0.0f) {
                distance = t;
                if (step.f[i] >= 0.0f) {
                    normal = vec_sub(0, D_00512760[i]);
                } else {
                    normal = D_00512760[i];
                }
            }
        }
    }
    if (box_out != 0) {
        *box_out = found;
    }
    if (normal_out != 0) {
        *normal_out = normal;
    }
    return hit.v;
}
