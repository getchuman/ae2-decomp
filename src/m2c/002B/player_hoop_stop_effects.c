#include "common.h"

void effect_kill(s32);
s32 effect_unfollow(s32, s32, s32, s32);
extern s32 D_005359F0;
extern s32 D_005359F4;

void player_hoop_stop_effects(void) {
    if (D_005359F0 != 0) {
        effect_unfollow(D_005359F0, 1, 1, 1);
        effect_kill(D_005359F0);
        D_005359F0 = 0;
    }
    if (D_005359F4 != 0) {
        effect_unfollow(D_005359F4, 1, 1, 1);
        effect_kill(D_005359F4);
        D_005359F4 = 0;
    }
}
