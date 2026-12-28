#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(int);

int func_00304B90(int arg0, void *obj) {
    VecUnion matrix[4];

    if (!(M2C_MEMBER(obj, int *, 0x2E4) & 2))
        return 0;
    mat_identity(matrix);
    matrix[3].v = vec_scale(vec_random(), 1.9999999f);
    M2C_FIELD(matrix, f32 *, 0x34) = 0.0f;
    mat_copy((u8 *)obj + 0x1B0, matrix);
    if (--M2C_MEMBER(obj, int *, 0x3D4) < 0)
        M2C_MEMBER(obj, int *, 0x2E4) &= ~2;
    if (!(M2C_MEMBER(obj, int *, 0x3D4) & 7))
        func_001B79C0(0x2063);
    return 1;
}
