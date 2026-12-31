#include "common.h"

s128 bossrobo_create(s32, s128);
s128 bossrobo_step(s32);
s128 bossrobo_update(s32);
s128 bossrobo_draw(s32);
s128 bossrobo_on_hit(s32);
s128 bossrobo_destroy(s32);
s128 bossrobo_message21(s32);
s128 bossrobo_message22(s32);

s128 bossrobo_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = bossrobo_create(arg0, arg2);
block_11:
        var_a2 = var_v0;
        break;
    case 5:
        var_v0 = bossrobo_step(arg0);
        goto block_11;
    case 7:
        var_v0 = bossrobo_update(arg0);
        goto block_11;
    case 4:
        var_v0 = bossrobo_draw(arg0);
        goto block_11;
    case 2:
        var_v0 = bossrobo_destroy(arg0);
        goto block_11;
    case 8:
        var_v0 = bossrobo_on_hit(arg0);
        goto block_11;
    case 21:
        var_v0 = bossrobo_message21(arg0);
        goto block_11;
    case 22:
        var_v0 = bossrobo_message22(arg0);
        goto block_11;
    }
    return var_a2;
}
