#include "common.h"

s32 channels_get_volume(void);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
void channel_set_volume(s32, s32, s32);
void func_00254770(s32);
void editor_music_stop(void);

void func_002547D8(s32 arg0) {
    editor_music_stop();
    channel_play(1, 0x32, 1);
    channel_start(1);
    channel_set_volume(1, channels_get_volume(), 0xA);
    func_00254770(arg0);
}
