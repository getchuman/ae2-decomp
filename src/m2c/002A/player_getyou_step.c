#include "common.h"
#include "m2c_macros.h"

void player_getyou_step_net(s32);
void player_getyou_step_shot(s32);

s32 player_getyou_step(s32 arg0) {
    s32 value1;
    s32 var_v0;

    var_v0 = 1;
    if (0 == M2C_FIELD(arg0, s32 *, 0xA74)) {
        return var_v0;
    }
    value1 = M2C_FIELD(arg0, s32 *, 0xA48);
    if ((u32) (value1 - 7) < 3U) {
        player_getyou_step_shot(arg0);
    } else {
        player_getyou_step_net(arg0);
    }
    var_v0 = 0;
    return var_v0;
}
