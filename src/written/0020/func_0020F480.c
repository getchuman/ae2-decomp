#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "pair64.h"

void mat_turn_x(Matrix *, f32);
void mat_turn_y(Matrix *, f32);
void mat_turn_z(Matrix *, f32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);

extern f32 D_00535290;

void func_0020F480(void *self) {
    VecUnion axis, direction, point;
    Matrix x, y, z;
    Pair64 product[4];
    s128 vector, position, delta, scaled;

    M2C_MEMBER(self, f32 *, 0x54) += 0.00089759782f;
    axis.v = vec_set(0.0f, 0.0f, 1.0f, 1.0f);
    mat_set_scale(&x, 1.0f);
    mat_set_scale(&y, 1.0f);
    mat_set_scale(&z, 1.0f);
    mat_turn_x(&x, M2C_MEMBER(self, f32 *, 0x50));
    mat_turn_y(&y, M2C_MEMBER(self, f32 *, 0x54));
    mat_turn_z(&z, M2C_MEMBER(self, f32 *, 0x58));

    mat_mul(product, &x, &z);
    mat_mul(product, &y, product);
    vector = mat_apply(product, axis.v);
    direction.v = vector;
    position = vec_add(M2C_MEMBER(self, s128 *, 0x60), direction.v);
    M2C_FIELD(self, Pair64 *, 0x70) = product[0];
    M2C_FIELD(self, Pair64 *, 0x80) = product[1];
    M2C_FIELD(self, Pair64 *, 0x90) = product[2];
    M2C_FIELD(self, Pair64 *, 0xA0) = product[3];
    point.v = position;

    camera_switch(M2C_MEMBER(self, s32 *, 0x40), 0.0f, 0);
    camera_set_eye(M2C_MEMBER(self, s32 *, 0x40), M2C_MEMBER(self, s128 *, 0x60));
    camera_set_look(M2C_MEMBER(self, s32 *, 0x40), point.v);

    vector = M2C_MEMBER(self, s128 *, 0x60);
    M2C_MEMBER(self, s128 *, 0xB0) = vector;
    M2C_MEMBER(self, s128 *, 0xC0) = point.v;
    delta = vec_sub(point.v, vector);
    M2C_MEMBER(self, s128 *, 0xD0) = delta;
    scaled = vec_scale(delta, D_00535290);
    M2C_MEMBER(self, s128 *, 0xD0) = scaled;
    M2C_MEMBER(self, s128 *, 0xC0) = vec_add(M2C_MEMBER(self, s128 *, 0xB0), M2C_MEMBER(self, s128 *, 0xD0));
}
