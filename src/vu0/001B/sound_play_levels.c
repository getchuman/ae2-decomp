#include "common.h"
#include "float_minmax.h"

s32 sound_start_voice(s32);
s32 snd_effect_set_left_right(s32, s32, s32);

s32 sound_play_levels(s32 arg0, s32 left, s32 right) {
    s32 voice = sound_start_voice(arg0);

    if (voice < 0) {
        return -1;
    }
    left = int_clamp(left, 0, 0xFFF);
    right = int_clamp(right, 0, 0xFFF);
    snd_effect_set_left_right(voice, left, right);
    return voice;
}
