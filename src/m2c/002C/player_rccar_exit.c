#include "common.h"

void player_rccar_wave_stop(s32);

s32 player_rccar_exit(s32 player) {
    player_rccar_wave_stop(player);
    return 0;
}
