#include "common.h"
#include "m2c_macros.h"

void player_net_bend_step(s32, s32);

s32 player_net_enter(s32 arg0) {
    M2C_FIELD(arg0, f32 *, 0xC50) = (f32) 1.2f;
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, s8 *, 0xC4E) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4E) = 0;
    player_net_bend_step(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0xC4D) = 0;
    return 0;
}
