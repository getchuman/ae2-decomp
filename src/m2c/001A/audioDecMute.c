#include "common.h"

void sound_lock(void);
void sound_unlock(void);
void snd_pcm_set_volume(s32, s32, s32);

void audioDecMute(void *unused) {
    sound_lock();
    snd_pcm_set_volume(3, 0, 0);
    sound_unlock();
}
