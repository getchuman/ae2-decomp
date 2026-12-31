#include "common.h"

s32 snd_command(s32, s32, s32, s32);

void snd_pcm_exit(void) {
    snd_command(0x47, 0, 0, 0);
}
