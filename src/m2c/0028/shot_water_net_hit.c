#include "common.h"

void shot_show_hit(s32, s32, s32, s32, s32);

void shot_water_net_hit(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    shot_show_hit(arg0, arg1, arg2, arg3, 0x801);
}
