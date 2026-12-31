#include "common.h"

void sound_lock(void);
void sound_unlock(void);
s32 snd_pcm_stop(s32);
void snd_pcm_set_volume(s32, s32, s32);

void audioDecPause(s32 arg0) {
    *(s32 *)arg0 = 3;
    sound_lock();
    *(s32 *)arg0 = 3;
    snd_pcm_set_volume(3, 0, 0);
    snd_pcm_stop(3);
    sound_unlock();
}
