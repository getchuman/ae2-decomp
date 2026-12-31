#include "common.h"

s32 snd_command(s32, s32, s32, s32);

s32 snd_pcm_start(s32 arg0) {
    if (!(arg0 & 0xFF000000ULL)) {
        snd_command(0x4B, (s32) ((s64) ((s64) arg0 << 0x20) >> 0x20), 0, 0);
    }
    return 0;
}
