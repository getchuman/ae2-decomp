#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12EC[];

f32 arr_motion_time(s32 arg0) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 >= 0) {
        var_f0 = *(f32 *)((void *)D_005E12EC + (arg0 * 0x90));
    }
    return var_f0;
}
