#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001E1EB8(s32, s128);
extern f32 D_00534510;
extern f32 D_00534518;

f32 func_001E1F88(s128 arg0, s32 arg1, s32 arg2) {
    f32 var_f20;
    s32 var_a3;
    s32 var_v1;

    var_f20 = 0.0f;
    var_a3 = M2C_FIELD(arg1, s32 *, 0x80);
    if (var_a3 > 0) {
        var_v1 = arg1;
        do {
            if (M2C_FIELD(var_v1, s32 *, 0x10) == 0) {
                var_f20 += vec_x(vec_distance((M2C_FIELD(var_v1, s128 *, 0)), arg0));
            } else {
                var_f20 -= D_00534518 * vec_x(vec_distance((M2C_FIELD(var_v1, s128 *, 0)), arg0));
            }
            var_a3 -= 1;
            var_v1 += 0x20;
        } while (var_a3 != 0);
    }
    return var_f20 - (D_00534510 * func_001E1EB8(arg2, arg0));
}
