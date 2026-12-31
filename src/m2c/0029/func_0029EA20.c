#include "common.h"
#include "m2c_macros.h"

void player_check_jump(s32);
void player_walk_update(s32);
void player_use_gadget(s32);

void func_0029EA20(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAF0) == 0) {
        player_walk_update(arg0);
        player_check_jump(arg0);
    }
    player_use_gadget(arg0);
}
