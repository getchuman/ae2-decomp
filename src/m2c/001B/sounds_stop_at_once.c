#include "common.h"

void sound_lock(void);
void sound_unlock(void);
void snd_effects_stop(s32);

void sounds_stop_at_once(void) {
    sound_lock();
    snd_effects_stop(1);
    sound_unlock();
}
