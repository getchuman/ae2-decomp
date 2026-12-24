#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2D50(f32);
s32 func_0026F938();
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);

f32 func_002D88B0(void) {
    f32 temp_a0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f2;
    s128 temp_v1;
    s128 temp_s0;
    temp_s0 = func_0026FB60(func_0026F938());
    temp_v1 = vec_sub_xyz(temp_s0, func_0026FB20(func_0026F938()));
    var_f2 = 1.5707963f;
    temp_a0 = low_float(pcpyud_a0(temp_v1));
    temp_f20 = -temp_a0;
    temp_f21 = low_float(temp_v1);
    if (temp_f20 == 0.0f) {
        if (temp_f21 < 0.0f) {
            var_f2 = -1.5707963f;
        }
    } else {
        var_f2 = func_001A2D50(temp_f21 / temp_f20);
        if (temp_f20 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f0_2 = -3.1415926f;
                var_f2 += var_f0_2;
            } else {
                var_f0_2 = 3.1415926f;
                var_f2 += var_f0_2;
            }
        }
    }
    var_f0 = var_f2 - 3.1415926f;
    if (var_f0 < 0.0f) {
        var_f0 = 6.2831851f - float_abs(var_f0);
    }
    return var_f0;
}
