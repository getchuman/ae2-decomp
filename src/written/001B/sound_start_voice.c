#include "common.h"

typedef struct {
    u8 pad0[0x344];
    s32 handle;
    u8 pad348[8];
} Bank; /* size 0x350 */
s32 sound_mark_started(void);
void sound_lock(void);
void sound_unlock(void);
s32 sound_bank_is_loaded(Bank *);
s32 func_0037D438(s32, s32, s32);
extern Bank D_003EA600[];

s32 sound_start_voice(s32 id) {
    s32 bank, group, sound;
#ifndef VERSION_SCPS_15025
    s32 result;
#endif

    if (id < 0) {
        return -1;
    }
    if (sound_mark_started()) {
        return -1;
    }
    bank = id / 2048;
    group = id % 2048 / 16;
    sound = id % 16;
    if (sound_bank_is_loaded(&D_003EA600[bank]) == 0) {
        return -1;
    }
#ifdef VERSION_SCPS_15025
    return func_0037D438(D_003EA600[bank].handle, group, sound);
#else
    sound_lock();
    result = func_0037D438(D_003EA600[bank].handle, group, sound);
    sound_unlock();
    return result;
#endif
}
