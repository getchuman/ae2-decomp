#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
s32 func_0019D840(s128);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_stand(s32, s32);
void player_land_sound(s32, s32);
void player_freeze(s32);
extern s128 D_0051F210;

void player_warp_land(s32 arg0) {
    player_set_stand(arg0, 0);
    player_set_motion(arg0, 0xE, 1, 0, 1.2f);
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x944) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    player_land_sound(arg0, 2);
    D_003B20A0.pause &= ~0x20;
    if (D_003B20A0.stage == 1) {
        if (func_0019D840(D_0051F210) == 0) {
            player_freeze(0);
        }
    } else {
        player_freeze(0);
    }
}
