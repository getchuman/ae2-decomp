#include "common.h"

s32 shots_end(s32);
void player_watergun_stop(s32);

s32 player_watergun_exit(s32 arg0) {
    shots_end(4);
    player_watergun_stop(arg0);
    return 0;
}
