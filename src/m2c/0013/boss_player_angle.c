#include "common.h"

f32 boss_angle_to(void *, s128);
s128 player_place(void);

f32 boss_player_angle(void *arg0) {
    return boss_angle_to(arg0, player_place());
}
