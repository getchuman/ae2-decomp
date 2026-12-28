#include "vu0.h"

void func_001C9550(VecUnion *matrix, s128 direction) {
    f32 x, z;
    s128 forward;
    mat_identity(matrix);
    z = low_float(pcpyud_a0(direction));
    x = low_float(direction);
    forward = vec_with_w(direction, 0.0f);
    matrix[2].v = forward;
    matrix[0].f[2] = -x;
    matrix[1].f[1] = 1.0f;
    matrix[0].f[0] = z;
}
