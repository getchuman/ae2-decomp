#include "common.h"
#include "game.h"
#include "globals/D_003B02A0.h"

s32 channel_tune(s32);
void func_0019E2F8(void);
s32 channel_play(s32, s32, s32);

void stage_tune_play(void) {
    if (D_003B20A0.sound_on) {
        if (channel_tune(1) != D_003B02A0[D_003B20A0.map].track) {
            func_0019E2F8();
        }
        channel_play(1, D_003B02A0[D_003B20A0.map].track, 1);
    }
}
