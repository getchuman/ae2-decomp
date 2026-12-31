#include "common.h"

void sound_lock(void);
void sound_unlock(void);
void snd_effect_stop(s32);

void sound_stop(s32 arg0) {
    if (arg0 >= 0) {
#ifndef VERSION_SCPS_15025
        sound_lock();
#endif
        snd_effect_stop(arg0);
#ifndef VERSION_SCPS_15025
        sound_unlock();
#endif
    }
}
