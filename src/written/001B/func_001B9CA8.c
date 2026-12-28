#include "vu0.h"
#include "matrix_stack.h"

typedef union { s128 v; f32 f[4]; } Vec;
typedef struct {
    s8 type;
    u8 pad;
    s16 id;
    s64 mask;
    u32 a, b;
    Vec start, end;
    Matrix m;
} Object;

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
void func_001C9C38(Matrix *, s32);
void func_001BA000(Matrix *, s32, s32, s32);

void func_001B9CA8(Object *obj, s32 flag) {
    Vec hit, normal;
    Matrix m, rotation;
    Vec d1, d2;
    f32 a, b, len, scale;
    s32 amount;
    register s32 type __asm__("$3");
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
    __asm__("" : "+f"(v));
    weighted = v * float_abs(normal.f[1]);
    __asm__ volatile("" : "+f"(weighted));
    amount = weighted;
    type = obj->type;
    if (type == 3) {
        func_001B2B10(func_001B28A8(vec_set(0.0f, 1.0f, 0.0f, 0.0f), normal.v));
        mat_store_rotation(&rotation);
        mat_mul(&m, &rotation, &obj->m);
        m.row[3] = vec_with_w(hit.v, 1.0f);
    } else {
        register f32 one __asm__("$16") = 1.0f;
        register Matrix *dest __asm__("$4");
        register s128 upper __asm__("$4");
        register s128 norm __asm__("$6");
        register s128 first __asm__("$2");
        register s128 tmp __asm__("$3");
        register f32 zero __asm__("$f0") = 0.0f;
        register s128 empty __asm__("$2") = 0;

        /* Build the X unit vector and clear the normal's W lane. Register
         * pins and empty constraints preserve the interleaved packed-word
         * operations. Reserve a1 until the second vector is complete. */
        __asm__("" : "+r"(empty) : "f"(zero));
        upper = pcpyud(empty, empty);
        first = pextlw(one, empty);
        first = prot3w(first);
        norm = normal.v;
        tmp = ppacw(zero, norm);

        __asm__("" : "+r"(first) : "r"(norm), "r"(&m));
        first = pcpyld(upper, first);
        __asm__("" : "+r"(first));
        dest = &m;
        __asm__ volatile("" : "+r"(dest));
        tmp = prot3w(tmp);
        __asm__("pcpyld %0,%1,%2" : "=r"(norm) : "r"(tmp), "r"(norm) : "$5");
        __asm__("" : "+r"(norm));
        m.row[0] = first;
        m.row[1] = norm;
        func_001C9C38(dest, 0);
        m.row[3] = vec_with_w(hit.v, one);
    }
    mat_scale(&m, &m, vec_set(scale, 1.0f, scale, 1.0f));
    if (flag) func_001BA000(&m, amount, obj->id, 1);
    else func_001BA000(&m, amount, obj->id, 0);
}
