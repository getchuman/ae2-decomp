#include "common.h"
#include "m2c_macros.h"

s32 shots_end(s32);
s128 player_set_stand(s32, s32);
void player_net_bend_step(s32, s32);

s32 player_net_exit(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0xA4E) = 0;
    player_net_bend_step(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0xC4D) = 0;
    shots_end(3);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x510) - 0x98) < 2U) {
        M2C_FIELD(arg0, s32 *, 0x364) = -1;
        player_set_stand(arg0, 5);
    }
    return 0;
}
