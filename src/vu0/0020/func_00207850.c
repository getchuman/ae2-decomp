#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_003485B8(s32, s128);
extern void *D_00536624;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_00207850(s32 arg0, s128 arg1) {
    s32 part = arg0 + 0x210;
    void *item = D_00536624;
    Matrix *m;
    s32 room = arg0 + 0x30;
    if (vec_is_nonzero(arg1) && func_003485B8(room, arg1) == 0) return 0;
    m = (Matrix *) (arg0 + 0x250);
    D_00536624 = M2C_FIELD(item, void **, 0x50);
    M2C_FIELD(item, s128 *, 0x40) = arg1;
    matrix_push();
    *matrix_top() = *m;
    matrix_translate(M2C_FIELD(part, Vector *, 0x80).q);
    mat_copy(item, matrix_top());
    M2C_FIELD(item, void **, 0x50) = M2C_FIELD(arg0, void **, 0x20);
    matrix_pop();
    M2C_FIELD(arg0, void **, 0x20) = item;
    return (s32) item;
}
