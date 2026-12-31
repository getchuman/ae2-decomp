#include "common.h"

s32 sound_play(s32);
s32 func_001C6840(s32, s32, s32);
s32 player_ground_kind(s32);

void player_land_sound(s32 arg0, s32 arg1) {
    sound_play(func_001C6840(0, arg1, player_ground_kind(arg0)));
}
