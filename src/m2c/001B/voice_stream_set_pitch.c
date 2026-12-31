#include "common.h"

void snd_voices_set_pitch(s64, s32);
extern s32 D_0054869C[];

void voice_stream_set_pitch(s32 arg0) {
    snd_voices_set_pitch(1LL << D_0054869C[0], arg0);
}
