#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 *snd_track(s32);
void snd_effect_stop(s32);

void snd_effects_stop(s32 arg0) {
    volatile s32 *voice = snd_track(0);
    s32 i;

    for (i = 0; i < 0x30; i++) {
        *voice |= 0x2000;
        if ((*voice & 5) == 4) {
            snd_effect_stop(i | (arg0 << 0xF));
        }
        *voice &= ~0x2000;
        voice += 0x15;
    }
}
