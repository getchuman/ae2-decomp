#include "common.h"

s32 sound_play_levels(s32, s32, s32);
s64 random_int_positive(void);
u64 __umoddi3(s64, s32);

extern s32 D_003EE1D0[];

void func_002110E8(s32 chance) {
    s64 skip;
    if (chance < 0) {
        chance = 0;
    }
    if (chance >= 100) {
        chance = 100;
    }
    skip = (u64)chance < __umoddi3(random_int_positive(), 100);
    if (skip) {
        return;
    }
    {
        sound_play_levels(D_003EE1D0[(s32)__umoddi3(random_int_positive(), 17)], 1500, 1500);
        return;
    }
}
