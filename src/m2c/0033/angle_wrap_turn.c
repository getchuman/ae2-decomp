#include "common.h"

f32 angle_wrap_turn(f32 fparg0) {
    f32 var_f12;
    s32 temp_f2;

    var_f12 = fparg0;
    temp_f2 = (s32) (var_f12 * 0.15915494f);
    if (6.2831851f < var_f12) {
        var_f12 -= (f32) temp_f2 * 6.2831851f;
    }
    if (var_f12 < 0.0f) {
        var_f12 += (f32) (temp_f2 + 1) * 6.2831851f;
    }
    return var_f12;
}
