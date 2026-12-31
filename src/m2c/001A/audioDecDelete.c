#include "common.h"
#include "m2c_macros.h"

void sound_lock(void);
void sound_unlock(void);
void snd_pcm_exit(void);
s32 snd_pcm_close(s32);
void sceSifFreeIopHeap(s32);

s32 audioDecDelete(s32 arg0) {
    sceSifFreeIopHeap(M2C_FIELD(arg0, s32 *, 0x44));
    sceSifFreeIopHeap(M2C_FIELD(arg0, s32 *, 0x58));
    sound_lock();
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        snd_pcm_close(0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x66) != 0) {
        snd_pcm_close(1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
        snd_pcm_exit();
    }
    sound_unlock();
    return 1;
}
