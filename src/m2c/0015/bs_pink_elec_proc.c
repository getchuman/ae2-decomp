#include "common.h"

s128 bs_pink_elec_create(s32, s128);
s128 bs_pink_elec_step(s32);
s128 bs_pink_elec_update(s32);
s128 bs_pink_elec_draw(void);
s128 bs_pink_elec_on_hit(void);

s128 bs_pink_elec_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bs_pink_elec_create(arg0, arg2);
block_8:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = bs_pink_elec_step(arg0);
        goto block_8;
    case 7:
        var_v0 = bs_pink_elec_update(arg0);
        goto block_8;
    case 4:
        var_v0 = bs_pink_elec_draw();
        goto block_8;
    case 8:
        var_v0 = bs_pink_elec_on_hit();
        goto block_8;
    }
    return var_a2;
}
