#include "common.h"

s32 sound_step_to_volume(s128);
extern s32 D_00548698[];

void voice_stream_set_volume(s128 arg0) {
    D_00548698[0] = sound_step_to_volume(arg0) >> 1;
}
