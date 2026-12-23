#include "common.h"

extern f32 D_00533B48;
extern f32 D_00533B4C;

f32 func_00336210(f32 fparg0) {
    f32 var_f12;
    s32 temp_f2;

    var_f12 = fparg0;
    temp_f2 = (s32) (var_f12 * D_00533B4C);
    if (D_00533B48 < var_f12) {
        var_f12 -= (f32) temp_f2 * D_00533B48;
    }
    if (var_f12 < 0.0f) {
        var_f12 += (f32) (temp_f2 + 1) * D_00533B48;
    }
    return var_f12;
}
