#include "common.h"

void player_punch_reset(s32);

s32 player_punch_enter(s32 arg0) {
    player_punch_reset(arg0);
    return 0;
}
