#include "common.h"

s32 snd_pcm_stop(s32);
void snd_pcm_set_volume(s32, s32, s32);
extern s32 D_005486B8[];

void pcm_stream_stop(void) {
    if ((D_005486B8[0] != 0) && (D_005486B8[0] != 4)) {
        snd_pcm_set_volume(3, 0, 0);
        snd_pcm_stop(3);
        D_005486B8[0] = 4;
    }
}
