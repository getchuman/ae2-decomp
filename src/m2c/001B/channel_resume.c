#include "common.h"
#include "m2c_macros.h"

s32 channel_get(s32);
s128 channel_state(s32);
void snd_track_start(s32);

void channel_resume(s32 arg0) {
    s64 temp_v0_2;
    s32 temp_v0;

    temp_v0 = channel_get(arg0);
    if (temp_v0 == 0) {
        goto block_4;
    }
    temp_v0_2 = channel_state(arg0);
    if (temp_v0_2 == 2) {
        goto block_4;
    }
    if (temp_v0_2 != 3) {
        goto block_4;
    }
    snd_track_start(M2C_FIELD(temp_v0, s32 *, 0x358));
block_4:
    return;
}
