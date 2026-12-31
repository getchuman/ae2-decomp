#include "common.h"

s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_blend_time(s32, s32);

s32 player_set_creep(s32 arg0, s32 arg1) {
    player_set_state(arg0, 7);
    player_start_motion(arg0, 0x10, 0.25f, 0);
    player_set_blend_time(arg0, arg1);
    return 0;
}
