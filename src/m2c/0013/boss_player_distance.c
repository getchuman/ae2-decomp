#include "common.h"

f32 boss_distance_to(void *, s128);
s128 player_place(void);

f32 boss_player_distance(void *arg0) {
    return boss_distance_to(arg0, player_place());
}
