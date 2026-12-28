#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_001C9108(Matrix *, f32);
void func_001C9178(Matrix *, f32);
void func_001C91E8(Matrix *, f32);
void func_0022CFC0(s128, s128);

typedef struct {
    u8 pad0[0x20];
    s128 origin;
    f32 angleX, angleY, angleZ;
    u8 pad3C[4];
    s128 start, end, delta;
    u8 pad70[0x60];
    s64 fD0, fD8, fE0, fE8, fF0, fF8, f100, f108;
} T003EE4F0;

extern T003EE4F0 D_003EE4F0;
extern f32 D_0053525C;

void func_0020CAF0(void) {
    T003EE4F0 *state = &D_003EE4F0;
    VecUnion axis, direction, point;
    Matrix x, y, z;
    Pair64 product[4];
    s128 vector, position, delta, scaled;

    axis.v = vec_set(0.0f, 0.0f, 1.0f, 1.0f);
    mat_set_scale(&x, 1.0f);
    mat_set_scale(&y, 1.0f);
    mat_set_scale(&z, 1.0f);
    func_001C9108(&x, state->angleX);
    func_001C9178(&y, state->angleY);
    func_001C91E8(&z, state->angleZ);

    mat_mul(product, &x, &z);
    mat_mul(product, &y, product);
    vector = mat_apply(product, axis.v);
    direction.v = vector;
    position = vec_add(state->origin, direction.v);
    state->fD0 = product[0].a;
    state->fD8 = product[0].b;
    state->fE0 = product[1].a;
    state->fE8 = product[1].b;
    state->fF0 = product[2].a;
    state->fF8 = product[2].b;
    state->f100 = product[3].a;
    state->f108 = product[3].b;
    point.v = position;
    func_0022CFC0(state->origin, position);

    state->start = state->origin;
    state->end = point.v;
    delta = vec_sub(point.v, state->origin);
    state->delta = delta;
    scaled = vec_scale(delta, D_0053525C);
    state->delta = scaled;
    state->end = vec_add(state->start, state->delta);
}
