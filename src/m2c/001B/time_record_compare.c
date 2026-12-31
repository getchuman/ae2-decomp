#include "common.h"
#include "m2c_macros.h"

s32 func_001BD358(s32, f32);
extern M2C_UNK D_003E0BC0[];

s32 time_record_compare(s32 arg0, f32 fparg0, s32 arg1) {
    f32 temp_f20;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    temp_f20 = *(f32 *)((void *)D_003E0BC0 + (arg0 * 4));
    temp_v0 = func_001BD358(arg0, temp_f20);
    var_a0 = 0;
    temp_v1 = temp_v0 < arg1;
    if ((arg1 != -1) && ((temp_v1 == 0) || (temp_v0 == -1))) {
        var_a0 = 2;
        if (arg1 == temp_v0) {
            var_a0 = 0;
            if (fparg0 < temp_f20) {
                var_a0 = 1;
            }
        }
    }
    return var_a0;
}
