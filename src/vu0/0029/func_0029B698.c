#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
void func_001C9178(Matrix *, f32);

void func_0029B698(void *arg0) {
    f32 a = M2C_FIELD(arg0, f32 *, 0x948);
    if (a != 0.0f) {
        VecUnion c;
        f32 d = vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x8D0), M2C_FIELD(arg0, s128 *, 0x8E0)));
        c.v = vec_cross(M2C_FIELD(arg0, s128 *, 0x8D0), M2C_FIELD(arg0, s128 *, 0x8E0));
        if (func_001A2C40(a) < d) {
            M2C_FIELD(arg0, s128 *, 0x8E0) = M2C_FIELD(arg0, s128 *, 0x8D0);
        } else {
            Matrix m;
            func_001C9178(&m, (c.f[1] < 0.0f) ? (M2C_FIELD(arg0, f32 *, 0x948)) : (-M2C_FIELD(arg0, f32 *, 0x948)));
            M2C_FIELD(arg0, s128 *, 0x8E0) = vec_normalize(mat_apply(&m, M2C_FIELD(arg0, s128 *, 0x8E0)));
        }
    }
}
