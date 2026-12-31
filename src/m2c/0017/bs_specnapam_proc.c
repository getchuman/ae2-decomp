#include "common.h"

s128 bs_specnapam_create(s32, s128);
s128 bs_specnapam_step(s32);
s128 bs_specnapam_update(s32);
s128 bs_specnapam_draw(s32);

s128 bs_specnapam_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bs_specnapam_create(arg0, arg2);
block_12:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = bs_specnapam_step(arg0);
        goto block_12;
    case 7:
        var_v0 = bs_specnapam_update(arg0);
        goto block_12;
    case 4:
        var_v0 = bs_specnapam_draw(arg0);
        goto block_12;
    }
    return var_a2;
}
