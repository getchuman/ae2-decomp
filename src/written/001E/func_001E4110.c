#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "version.h"
f32 func_00367B60(f32, f32);

extern s32 D_003E0664[];

s32 func_001E4110(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
#ifndef VERSION_SCPS_15025
    s32 high;
#endif

    var_f22 = fparg0;
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
    var_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x128) * 0.01f;
#else
    high = D_003E0664[0] >= 3;
    /* Matching device: materialize the mode test before branching. */

    if (!high) {
        var_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x128) * 0.01f;
    } else {
        var_f20 = 0.95f;
    }
#endif
    var_f21 = func_00367B60(var_f20, 5.0f);
    temp_f0 = func_00367B60(var_f20, 0.2f);
    if (temp_f0 <= var_f22) {
        return 0;
    }
    if (var_f22 <= var_f21) {
        return 1;
    }
    var_f22 = (var_f22 - var_f21) / (temp_f0 - var_f21);
    return var_f22 <= random_unit();
}
