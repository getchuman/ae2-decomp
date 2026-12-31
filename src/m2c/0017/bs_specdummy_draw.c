#include "common.h"

void bs_common_draw(s32);
s32 object_work(s32, s32);

s128 bs_specdummy_draw(s32 arg0) {
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;

    var_s0 = object_work(arg0, 0);
    temp_s1 = var_s0 + 0x23F0;
    var_a0 = var_s0;
    do {
        var_s0 += 0x730;
        bs_common_draw(var_a0);
        var_a0 = var_s0;
    } while (var_s0 < temp_s1);
    return 0;
}
