#include "common.h"
#include "m2c_macros.h"

s32 channel_get(s32);
void snd_track_set_tempo(s32, s32);

void channel_set_tempo(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = channel_get(arg0);
    if (temp_v0 != 0) {
        snd_track_set_tempo(M2C_FIELD(temp_v0, s32 *, 0x358), arg1);
    }
}
