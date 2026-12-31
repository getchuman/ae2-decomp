#include "common.h"
#include "m2c_macros.h"

s32 snd_pcm_set_position(s32, s32);
extern M2C_UNK D_005486B8[];

void pcm_stream_reset(void) {
    snd_pcm_set_position(0, 0);
    snd_pcm_set_position(1, 0);
    M2C_FIELD((void *)D_005486B8, s32 *, 0) = 2;
    M2C_FIELD((void *)D_005486B8, s32 *, 4) = 0;
    M2C_FIELD((void *)D_005486B8, s32 *, 0x24) = 0;
}
