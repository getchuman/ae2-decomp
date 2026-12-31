#include "common.h"

void sound_lock(void);
void sound_unlock(void);
void snd_effects_stop(s32);

void sounds_stop_at_once(void) {
#ifndef VERSION_SCPS_15025
    sound_lock();
#endif
    snd_effects_stop(1);
#ifndef VERSION_SCPS_15025
    sound_unlock();
#endif
}
