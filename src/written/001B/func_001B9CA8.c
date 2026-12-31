#include "vu0.h"
#include "matrix_stack.h"
#include "mmi.h"

typedef struct {
    s8 type;
    u8 pad;
    s16 id;
    s64 mask;
    u32 a, b;
    VecUnion start, end;
    Matrix m;
} Object;

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
void func_001C9C38(Matrix *, s32);
void func_001BA000(Matrix *, s32, s32, s32);

void func_001B9CA8(Object *obj, s32 flag) {
    VecUnion hit, normal;
    Matrix m, rotation;
    VecUnion d1, d2;
    f32 a, b, len, scale;
    s32 amount;
    s32 type;
    f32 v, weighted;

    if (func_001D3CE0(obj->start.v, obj->end.v, &hit.v, &normal.v, 1, obj->mask) != 2) return;
    d1.v = vec_distance(obj->start.v, hit.v);
    a = d1.f[0];
    d2.v = vec_distance(obj->end.v, hit.v);
    b = d2.f[0];
    len = a + b;
    scale = (obj->start.f[3] * b + obj->end.f[3] * a) / len;
    /* Matching devices: retain both intermediate FP results before conversion. */
    v = (obj->a * b + obj->b * a) / len;

    weighted = v * float_abs(normal.f[1]);

    amount = weighted;
    type = obj->type;
    if (type == 3) {
        func_001B2B10(func_001B28A8(vec_set(0.0f, 1.0f, 0.0f, 0.0f), normal.v));
        mat_store_rotation(&rotation);
        mat_mul(&m, &rotation, &obj->m);
        m.row[3] = vec_with_w(hit.v, 1.0f);
    } else {
        m.row[0] = vec_with_x(0, 1.0f);
        m.row[1] = vec_with_w(normal.v, 0.0f);
        func_001C9C38(&m, 0);
        m.row[3] = vec_with_w(hit.v, 1.0f);
    }
    mat_scale(&m, &m, vec_set(scale, 1.0f, scale, 1.0f));
    if (flag) func_001BA000(&m, amount, obj->id, 1);
    else func_001BA000(&m, amount, obj->id, 0);
}
