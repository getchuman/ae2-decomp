#include "common.h"

s128 sound_play(s32);
void shot_end(s32);
void shot_show_hit(s32, s32, s32, s32, s32);

void shot_tank_gun_hit(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    shot_show_hit(arg0, arg1, arg2, arg3, 0x21A3);
    shot_end(arg0);
    sound_play(0x21A3);
}
