#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s128 sound_play(s32);
extern void *D_00535C38;

void func_0031DA30(void) {
    if (((u32) D_003B20A0.frame % 100U) != 0) {
        goto block_6;
    }
    if (M2C_FIELD(D_00535C38, s32 *, 0x28) != 2) {
        goto block_4;
    }
    sound_play(0x2831);
    return;
block_4:
    sound_play(0x2832);
    return;
block_6:
    return;
}
