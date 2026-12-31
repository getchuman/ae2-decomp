#include "common.h"
#include "m2c_macros.h"

s32 object_work(s32, s32);
void effect_end(s32);

s128 bs_suikomieff_destroy(s32 arg0) {
    s32 var_a0;
    s32 var_s1;
    void *var_s0;
    var_s0 = object_work(arg0, 0) + 0x118;
    for (var_s1 = 0; var_s1 < 10; var_s1++) {
        var_a0 = M2C_FIELD(var_s0, s32 *, 0);
        var_s0 += 4;
        effect_end(var_a0);
    }
    return 0;
}
