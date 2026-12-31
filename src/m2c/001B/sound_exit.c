#include "common.h"

void sound_banks_free(void);
void sounds_stop_at_once(void);
void *channels_close(void);
void snd_quiet(void);
s8 DeleteSema(s32);
extern s32 D_00534E70;

void sound_exit(void) {
    channels_close();
    sounds_stop_at_once();
    sound_banks_free();
    snd_quiet();
#ifndef VERSION_SCPS_15025
    if (D_00534E70 < 0) {
        goto block_2;
    }
    DeleteSema(D_00534E70);
    D_00534E70 = -1;
block_2:
    return;
#endif
}
