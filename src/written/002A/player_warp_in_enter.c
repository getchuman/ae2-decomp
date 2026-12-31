#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"
#include "player.h"

void fade_start(s32, s32, s128);
void player_freeze(s32);
s8 player_set_visible(s8);

s32 player_warp_in_enter(Player *self) {
    if (self->state == 0x2E) {
        return 1;
    }
    if (D_003B20A0.stage == 6 || D_003B20A0.stage == 0x1A || D_003B20A0.stage == 0x1C) {
        return 1;
    }

    self->state = 0x2E;
    player_freeze(1);
    if (D_003B20A0.stage == 1) {
        fade_start(1, 99999999, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    }
    self->unk371 = 1;
    player_set_visible(0);
    return 0;
}
