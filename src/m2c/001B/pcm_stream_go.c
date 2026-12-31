#include "common.h"

s32 snd_pcm_start(s32);

void pcm_stream_go(void) {
    snd_pcm_start(3);
}
