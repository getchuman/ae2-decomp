#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 channel_get(s32);
void snd_track_stop(s32, s32);

void channel_stop(s32 arg0) {
    s32 temp_v0;

    temp_v0 = channel_get(arg0);
    if ((temp_v0 != 0) && (D_003B20A0.sound_on != 0)) {
        snd_track_stop(M2C_FIELD(temp_v0, s32 *, 0x358), 1);
        M2C_FIELD(temp_v0, s8 *, 0x351) = 0;
    }
}
