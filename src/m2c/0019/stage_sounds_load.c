#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 sound_bank_is_open(s32);
u32 sound_bank_open(s32, s32);
void sound_bank_set_name(s32, s128);
extern M2C_UNK D_003AF9D0[];

void stage_sounds_load(void) {
    sound_bank_set_name(4, *(s128 *)((void *)D_003AF9D0 + (D_003B20A0.stage * 0x30)));
    if (sound_bank_is_open(4) == 0) {
        goto block_2;
    }
    return;
block_2:
    if (0 == ((D_003B20A0.sound_on))) {
        goto block_6;
    }
    sound_bank_open(4, 1);
    return;
block_6:
    return;
}
