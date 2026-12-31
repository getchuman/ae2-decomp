#include "common.h"
#include "game.h"

void boss_override_texture(s32, s128, s128);
extern s128 D_004F5500[];
extern s128 D_003B3610[];

void func_00170C68(s32 *arg0) {
    s32 a = arg0[0];

    if (arg0[0x170] == 0 && arg0[0x527] == 0) {
        boss_override_texture(a, D_004F5500[0], D_003B3610[((s32) D_003B20A0.frame >> 2) & 3]);
    }
}
