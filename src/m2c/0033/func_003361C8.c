#include "common.h"

extern f32 D_00533B40;
extern f32 D_00533B44;

f32 func_003361C8(f32 fparg0, f32 fparg1) {
    f32 var_f12;
    f32 var_f2;

    var_f2 = fparg0 - fparg1;
    if (fparg1 < fparg0) {
        var_f12 = fparg0 - (fparg1 + D_00533B40);
    } else {
        var_f12 = (fparg0 + D_00533B44) - fparg1;
    }
    if (fabsf(var_f12) < fabsf(var_f2)) {
        var_f2 = var_f12;
    }
    return var_f2;
}
