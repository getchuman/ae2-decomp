#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_00160B98(s32, s32, s32);
s128 func_001C9B90(s128, s128, s128);

s32 func_00160C00(s128 arg0) {
    f32 sp0_x;
    s128 sp10;
    s128 sp20;
    f32 var_f20;
    s32 var_s1;
    s32 var_s2;

    var_f20 = 999.0f;
    var_s1 = 0;
    var_s2 = -1;
    do {
        func_00160B98(var_s1, (s32) &sp10, (s32) &sp20);
        sp0_x = vec_x(vec_distance(func_001C9B90(sp10, sp20, arg0), arg0));
        if (sp0_x < var_f20) {
            var_f20 = sp0_x;
            var_s2 = var_s1;
        }
        var_s1 += 1;
    } while (var_s1 < 4);
    return var_s2;
}
