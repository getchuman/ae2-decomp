#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0017E9F8(s128);
s128 func_001DA888(s64);
f32 func_00367970(f32);
f32 func_00367A48(f32);

s128 func_0017A328(s128 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f20;
    s128 temp_s0;

    temp_s0 = func_001DA888(func_0017E9F8(arg0));
    temp_f20 = func_00367970(fparg0) * fparg1;
    return vec_add(temp_s0, vec_set(temp_f20, 0.0f, func_00367A48(fparg0) * fparg2, 0.0f));
}
