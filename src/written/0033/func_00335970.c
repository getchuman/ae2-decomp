#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_001A2C40(f32);

s32 func_00335970(s128 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    f32 sp10_x;
    f32 var_f2;
    f32 var_f3;
    s128 temp_v1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;

    var_f2 = func_001A2C40(fparg0);
    var_a3 = -1;
    while (var_f2 >= 0.0f) {
        var_a0 = arg2;
        var_f3 = fparg1;
        var_a2 = 0;
        if (arg4 > 0) {
            do {
                if (M2C_FIELD(var_a0, s32 *, 0x18) != 0) {
                    temp_v1 = vec_set(M2C_FIELD(var_a0, f32 *, 0x10), M2C_FIELD(var_a0, f32 *, 0x14), 0.0f, 1.0f);
                    if (var_f2 < vec_x(vec_dot(arg1, vec_normalize(vec_sub_xyz(temp_v1, arg0))))) {
                        sp10_x = vec_x(vec_distance(temp_v1, arg0));
                        if ((sp10_x < var_f3) && (arg3 != var_a2)) {
                            var_f3 = sp10_x;
                            var_a3 = var_a2;
                        }
                    }
                }
                var_a2 += 1;
                var_a0 += 0x20;
            } while (var_a2 < arg4);
        }
        if (var_a3 >= 0) {
            break;
        }
        var_f2 -= 0.1f;
    }
    return (var_a3 < 0) ? arg3 : var_a3;
}
