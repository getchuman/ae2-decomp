#include "common.h"

void player_radar_stop(s32);

s32 player_radar_exit(s32 arg0) {
    player_radar_stop(arg0);
    return 0;
}
