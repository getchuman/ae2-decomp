#include "common.h"

s32 func_00301DE0(s32);
s32 func_00302020(s32, s32);

s64 func_00302130(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    var_s0 = 0;
    var_s1 = 0;
    temp_v0 = func_00301DE0(arg0);
    var_v0 = 0;
    if (temp_v0 > 0) {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            if (func_00302020(arg0, temp_a1) != 0) {
                var_s1 = var_s1 + 1;
            }
        } while (var_s0 < temp_v0);
    }
    return (var_s1);
}
