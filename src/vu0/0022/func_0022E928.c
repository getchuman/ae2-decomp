#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

s128 *motion_bone_matrix(s32, s128);
extern s128 D_00518490[];

typedef union {
    s128 v;
    Pair64 p;
    struct {
        f32 x, y, z, w;
    } f;
} Vector;
typedef struct {
    f32 x, y, z, w;
} Point;

static inline void set_point(Point *point, Vector v) {
    point->x = v.f.x;
    point->y = v.f.y;
    point->z = v.f.z;
    point->w = v.f.w;
}

/* Puts the model where a part of the other one is and keeps its old place */
void func_0022E928(s32 self, s32 arg) {
    s32 model = arg;
    Vector pos;
    Vector moved;

    M2C_FIELD(model, Pair64 *, 0xD0) = M2C_FIELD(model, Pair64 *, 0xC0);
    pos.v = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    moved.v = mat_apply(motion_bone_matrix(M2C_FIELD(self, s32 *, 0x40), D_00518490[0]), pos.v);
    set_point(&M2C_FIELD(model, Point *, 0xC0), moved);
}
