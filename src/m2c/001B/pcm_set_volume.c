#include "common.h"

s32 sound_step_to_volume(s128);
void pcm_set_left_right(s32, s32);

void pcm_set_volume(s128 arg0) {
    s32 temp_v0;

    temp_v0 = sound_step_to_volume(arg0);
    pcm_set_left_right(temp_v0, temp_v0);
}
