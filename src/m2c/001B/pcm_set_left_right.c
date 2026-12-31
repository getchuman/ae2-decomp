#include "common.h"

s32 sound_is_mono(void);
void snd_pcm_set_volume(s32, s32, s32);

void pcm_set_left_right(u32 arg0, u32 arg1) {
    arg0 = (f32) arg0 * 70.0f * 0.01f;
    arg1 = (f32) arg1 * 70.0f * 0.01f;
    if (sound_is_mono() != 0) {
        arg0 += arg1;
        arg0 >>= 2;
        snd_pcm_set_volume(1, arg0, arg0);
        snd_pcm_set_volume(2, arg0, arg0);
    } else {
        snd_pcm_set_volume(1, arg0, 0);
        snd_pcm_set_volume(2, 0, arg1);
    }
}
