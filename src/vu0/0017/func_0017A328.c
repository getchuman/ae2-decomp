#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0017E9F8(s128);
s128 object_position(s64);
f32 cosf(f32);
f32 sinf(f32);

s128 func_0017A328(s128 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f20;
    s128 temp_s0;

    temp_s0 = object_position(func_0017E9F8(arg0));
    temp_f20 = cosf(fparg0) * fparg1;
    return vec_add(temp_s0, vec_set(temp_f20, 0.0f, sinf(fparg0) * fparg2, 0.0f));
}
