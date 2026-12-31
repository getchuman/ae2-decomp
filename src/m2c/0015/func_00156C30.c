#include "common.h"

extern s128 D_004F0DC0[];
extern s128 D_003B2DA0[];
void boss_override_texture(s32, s128, s128);

void func_00156C30(s32 *arg0, s32 arg1) {
    s32 a = arg0[0];

    arg0[0x192] += arg1;
    if (arg0[0x192] < 0) {
        arg0[0x192] = 0;
    }
    if (arg0[0x192] > 4) {
        arg0[0x192] = 4;
    }
    boss_override_texture(a, D_004F0DC0[0], D_003B2DA0[arg0[0x192]]);
}
