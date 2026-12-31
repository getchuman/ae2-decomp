#include "common.h"

void sound_lock(void);
void sound_unlock(void);
void pcm_set_volume(s32);
s32 snd_pcm_start(s32);
s32 snd_pcm_set_position(s32, s32);
extern s32 D_003E06B0[];

void audioDecStart(s32 arg0) {
    sound_lock();
    snd_pcm_set_position(0, 0);
    snd_pcm_set_position(1, 0);
    pcm_set_volume(D_003E06B0[0]);
    snd_pcm_start(3);
    *(s32 *)arg0 = 2;
    sound_unlock();
}
