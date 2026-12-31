#include "common.h"
#include "m2c_macros.h"

s32 channel_get(s32);
s32 snd_track_get_tempo(s32);

s32 channel_get_tempo(s32 arg0) {
    s32 temp_v0;

    temp_v0 = channel_get(arg0);
    if (temp_v0 != 0) {
        return snd_track_get_tempo(M2C_FIELD(temp_v0, s32 *, 0x358));
    }
    return temp_v0;
}
