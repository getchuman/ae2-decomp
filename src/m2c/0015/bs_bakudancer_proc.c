#include "common.h"

s128 bs_bakudancer_create(s32, s128);
s128 bs_bakudancer_destroy(void);
s128 bs_bakudancer_step(s32);
s128 bs_bakudancer_update(s32);
s128 bs_bakudancer_draw(s32);
s128 bs_bakudancer_on_hit(s32);

s128 bs_bakudancer_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bs_bakudancer_create(arg0, arg2);
block_9:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = bs_bakudancer_destroy();
        goto block_9;
    case 5:
        var_v0 = bs_bakudancer_step(arg0);
        goto block_9;
    case 7:
        var_v0 = bs_bakudancer_update(arg0);
        goto block_9;
    case 4:
        var_v0 = bs_bakudancer_draw(arg0);
        goto block_9;
    case 8:
        var_v0 = bs_bakudancer_on_hit(arg0);
        goto block_9;
    }
    return var_a2;
}
