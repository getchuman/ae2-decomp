#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "matrix_stack.h"
s128 func_001E0768(s32, s32);
void func_002081F8(s32, s128 *);

s128 func_001E0950(s32 arg0, s32 arg1, s128 arg2) {
    arg2 = vec_lerp(arg2, func_001E0768(arg0, arg1), 0.33f);
    matrix_push();
    matrix_identity();
    matrix_translate(arg2);
    func_002081F8(arg0, matrix_top());
    matrix_pop();
    return arg2;
}
