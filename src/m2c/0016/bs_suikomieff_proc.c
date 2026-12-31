#include "common.h"

s128 bs_suikomieff_create(s32, s128);
s128 bs_suikomieff_step(s32);
s128 bs_suikomieff_update(s32);
s128 bs_suikomieff_draw(void);
s128 bs_suikomieff_destroy(s32);

s128 bs_suikomieff_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bs_suikomieff_create(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = bs_suikomieff_step(arg0);
        goto block_8;
    case 7:
        var_v0 = bs_suikomieff_update(arg0);
        goto block_8;
    case 4:
        var_v0 = bs_suikomieff_draw();
        goto block_8;
    case 2:
        var_v0 = bs_suikomieff_destroy(arg0);
        goto block_8;
    }
    return var_a2;
}
