#include "common.h"

s32 player_state(void);

s32 func_0030EE58(void *obj) {
    s32 var_a0;

    var_a0 = 0;
    if (player_state() != 0x23) {
        var_a0 = player_state() != 0x24;
    }
    return var_a0;
}
