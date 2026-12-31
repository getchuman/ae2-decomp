#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void sound_lock(void);
void sound_unlock(void);
s32 snd_pcm_stop(s32);
void snd_pcm_set_volume(s32, s32, s32);

void audioDecReset(s32 arg0) {
    sound_lock();
    snd_pcm_set_volume(3, 0, 0);
    snd_pcm_stop(3);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sound_unlock();
}
