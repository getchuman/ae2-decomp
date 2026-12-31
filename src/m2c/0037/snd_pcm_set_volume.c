#include "common.h"

s32 snd_command(s32, s32, s32, s32);

void snd_pcm_set_volume(s64 arg0, u32 arg1, s32 arg2) {
    if ((arg1 <= 0x7FFFU) && (arg2 >= 0)) {
        if ((arg2 <= 0x7FFF) && !(arg0 & 0xFF000000ULL)) {
            snd_command(0x4A, (s32) ((s64) (arg0 << 0x20) >> 0x20), (s32) arg1, arg2);
        }
    }
}
