#include "common.h"

s128 boss_rex_create(s32, s128);
s128 boss_rex_destroy(s32);
s128 boss_rex_step(s32);
s128 boss_rex_update(s32);
s128 boss_rex_draw(s32);
s128 boss_rex_message12(s32);

s128 boss_rex_proc(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_a2;
    s128 var_v0;

    var_a2 = 0;
    switch (arg1) {
    case 1:
        var_v0 = boss_rex_create(arg0, arg2);
block_9:
        var_a2 = var_v0;
        break;
    case 2:
        var_v0 = boss_rex_destroy(arg0);
        goto block_9;
    case 5:
        var_v0 = boss_rex_step(arg0);
        goto block_9;
    case 7:
        var_v0 = boss_rex_update(arg0);
        goto block_9;
    case 4:
        var_v0 = boss_rex_draw(arg0);
        goto block_9;
    case 12:
        var_v0 = boss_rex_message12(arg0);
        goto block_9;
    }
    return var_a2;
}
