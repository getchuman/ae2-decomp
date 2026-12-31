#include "common.h"
#include "vu0.h"

s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
void player_push(s128);

void func_00149180(s32 arg0) {
    if (distance_flat(player_place(), 0) < 35.0f) {
        player_push(vec_scale(direction_between_flat(0, player_place()), 2.9999998f));
    }
}
