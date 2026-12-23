#include "common.h"

s32 func_00270608(s32, s32, f32);
s32 func_003814F8(s32);
f64 func_003818F8(s32, s32);

s32 func_00136488(s32 arg0) {
    f32 var_f0;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = func_003814F8(arg0);
    temp_s2 = (func_003818F8(arg0, 1));
    if (temp_s0 >= 2) {
        var_f0 = ((f32) func_003818F8(arg0, 2));
    } else {
        var_f0 = 0.0f;
    }
    func_00270608(temp_s2, 0, var_f0);
    return 0;
}
