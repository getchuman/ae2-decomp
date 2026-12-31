#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "globals/D_003EE4F0.h"
#include "pair64.h"

void mat_turn_x(Matrix *, f32);
void mat_turn_y(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
void func_0022CFC0(s128, s128);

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
    mat_turn_x(&x, state->angleX);
    mat_turn_y(&y, state->angleY);
    mat_turn_z(&z, state->angleZ);

    mat_mul(product, &x, &z);
    mat_mul(product, &y, product);
    vector = mat_apply(product, axis.v);
    direction.v = vector;
    position = vec_add(state->origin, direction.v);
    state->unkD0 = product[0].a;
    state->unkD8 = product[0].b;
    state->unkE0 = product[1].a;
    state->unkE8 = product[1].b;
    state->unkF0 = product[2].a;
    state->unkF8 = product[2].b;
    state->unk100 = product[3].a;
    state->unk108 = product[3].b;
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
