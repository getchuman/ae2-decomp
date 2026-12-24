#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001C8280(s128, s32, f32);
s128 func_0026FB20(s32);

void func_001C8300(s128 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    s128 tmp8_5_3;
    s128 tmp31_3;
    f32 tmp52;

    s32 arg2_ = arg2;
    s128 arg0_ = arg0;
    f32 tmp56_9_8;
    tmp31_3 = func_0026FB20(-1);
    tmp52 = float_max(fparg0, 10.0f);
    tmp8_5_3 = vec_length(vec_sub(arg1, tmp31_3));
    tmp56_9_8 = float_clamp(1.0f - (vec_x(tmp8_5_3) / tmp52), 0.0f, 1.0f);
    func_001C8280(arg0_, arg2_, tmp56_9_8);
    return;
}
