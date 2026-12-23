#include "common.h"
#include "mmi.h"

f32 func_001A2D50(f32);
s32 func_002080D0(s32, f32, f32);

void func_00208008(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f21;
    f32 temp_v1;
    f32 var_f0;
    f32 var_f12;

    temp_v1 = low_float(pcpyud_a0(arg1));
    temp_f21 = low_float(arg1);
    if (temp_v1 == 0.0f) {
        var_f12 = -1.5707963f;
        if (!(temp_f21 < 0.0f)) {
            var_f12 = 1.5707963f;
        }
    } else {
        var_f12 = func_001A2D50(temp_f21 / temp_v1);
        if (temp_v1 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f12 += -3.1415926f;
            } else {
                var_f0 = 3.1415926f;
                var_f12 += var_f0;
            }
        }
    }
    func_002080D0(arg0, var_f12, fparg0);
}
