#include "common.h"

s128 bs_zako_create(s32, s128);
s128 bs_zako_destroy(void);
s128 bs_zako_step(s32);
s128 bs_zako_update(s32);
s128 bs_zako_draw(s32);
s128 bs_zako_on_hit(s32);
s128 bs_zako_message13(s32);

s128 bs_zako_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bs_zako_create(arg0, arg2);
block_10:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = bs_zako_destroy();
        goto block_10;
    case 5:
        var_v0 = bs_zako_step(arg0);
        goto block_10;
    case 7:
        var_v0 = bs_zako_update(arg0);
        goto block_10;
    case 4:
        var_v0 = bs_zako_draw(arg0);
        goto block_10;
    case 8:
        var_v0 = bs_zako_on_hit(arg0);
        goto block_10;
    case 13:
        var_v0 = bs_zako_message13(arg0);
        goto block_10;
    }
    return var_a2;
}
