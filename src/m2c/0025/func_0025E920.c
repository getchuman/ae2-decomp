#include "common.h"

s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void editor_music_stop(void);

void func_0025E920(s32 unused) {
    editor_music_stop();
    channel_play(1, 5, 1);
    channel_start(1);
}
