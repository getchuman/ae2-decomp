#include "common.h"

void player_watergun_stop(s32);

s32 player_watergun_enter(s32 arg0) {
    player_watergun_stop(arg0);
    return 0;
}
