#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 sound_bank_is_open(s32);
s32 sound_bank_close(s32);
void sound_bank_set_name(s32, s128);
extern M2C_UNK D_003AF9D0[];
extern s128 D_004FA480[];

void stage_sounds_free(void) {
    sound_bank_set_name(4, *(s128 *)((void *)D_003AF9D0 + (D_003B20A0.stage * 0x30)));
    if (sound_bank_is_open(4) != 0) {
        sound_bank_close(4);
        sound_bank_set_name(4, D_004FA480[0]);
    }
}
