#include "common.h"
#include "m2c_macros.h"

s32 snd_track(s32);

s32 snd_track_get_tempo(s32 arg0) {
    s32 var_v1;

    var_v1 = -1U;
    if ((u32) arg0 < 0x30U) {
        var_v1 = M2C_FIELD(snd_track(arg0), u16 *, 0x1E);
    }
    return (s32) var_v1;
}
