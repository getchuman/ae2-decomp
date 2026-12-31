#include "common.h"

void boss_turn_to(s32, s128);
s128 player_place(void);

void boss_turn_to_player(s32 arg0) {
    boss_turn_to(arg0, player_place());
}
