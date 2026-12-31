#include "common.h"

extern s32 D_00535938;

void player_set_revivable(s32 arg0) {
    D_00535938 = arg0 & 1;
}
