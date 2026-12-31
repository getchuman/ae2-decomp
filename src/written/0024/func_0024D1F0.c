#include "common.h"
#include "globals/D_0048E300.h"

s32 sound_play_levels(s32, s32, s32);
s64 random_int_positive(void);

extern s32 D_0048D200[5];

void func_0024D1F0(void) {
    if (D_0048E300.unk36280 != 1) {
        return;
    }
    if (D_0048E300.unk3D198 == D_0048E300.unk36280) {
        return;
    }
    sound_play_levels(D_0048D200[(s32) ((u64) random_int_positive() % 5)], 0xFFF, 0xFFF);
}
