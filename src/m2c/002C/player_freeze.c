#include "common.h"

void player_set_frozen(s32, s32);

void player_freeze(s32 arg0) {
    player_set_frozen(arg0, 0);
}
