#include "common.h"
#include "mmi.h"

f32 func_001A2D50(f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline f32 func_001A2D50_inline(f32 a0) { return func_001A2D50(a0); }

f32 func_0017C520(s128 arg0) {
    f32 temp_f21;
    f32 temp_v1;
    f32 var_f0;
    f32 var_f1;

    temp_v1 = low_float(pcpyud_a0(arg0));
    temp_f21 = low_float(arg0);
    if (temp_v1 == 0.0f) {
        var_f1 = 1.5707963f;
        if (temp_f21 < 0.0f) {
            var_f1 = -1.5707963f;
        }
    } else {
        var_f1 = func_001A2D50_inline(temp_f21 / temp_v1);
        if (temp_v1 < 0.0f) {
            if (temp_f21 < 0.0f) {
                var_f0 = -3.1415926f;
                var_f1 += var_f0;
            } else {
                var_f0 = 3.1415926f;
                var_f1 += var_f0;
            }
        }
    }
    if (3.1415921f < var_f1) {
        var_f1 -= 6.2831841f;
    }
    if (var_f1 < -3.1415921f) {
        var_f1 += 6.2831841f;
    }
    return var_f1;
}
