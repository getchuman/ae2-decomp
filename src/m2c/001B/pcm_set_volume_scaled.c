#include "common.h"

s32 sound_step_to_volume(s128);
void pcm_set_left_right(s32, s32);

void pcm_set_volume_scaled(s128 arg0, f32 fparg0) {
    s32 temp_f0;

    temp_f0 = (s32) (fparg0 * (f32) sound_step_to_volume(arg0));
    pcm_set_left_right(temp_f0, temp_f0);
}
