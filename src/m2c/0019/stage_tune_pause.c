#include "common.h"
#include "game.h"

s32 channel_start(s32);

void stage_tune_pause(void) {
    if (D_003B20A0.sound_on != 0) {
        channel_start(1);
    }
}
