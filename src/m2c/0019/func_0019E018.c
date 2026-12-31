#include "common.h"
#include "game.h"

s32 sound_bank_is_open(s32);
s32 sound_bank_open(s32, s32);
s32 channel_play(s32, s32, s32);
void func_001B85E0(s32, s32);
s32 channel_is_open(s32);

void func_0019E018(void) {
    if ((sound_bank_is_open(0) == 0) && (D_003B20A0.sound_on != 0)) {
        sound_bank_open(0, 1);
        sound_bank_open(1, 1);
        sound_bank_open(2, 1);
    }
    if (channel_is_open(0) == 0) {
        channel_play(0, 0x35, 0);
        func_001B85E0(0, 1);
    }
}
