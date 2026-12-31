#include "common.h"
#include "float_minmax.h"

s32 snd_effect_set_gain(s32, s32);

void sound_set_gain(s32 voice, f32 value) {
    if (voice >= 0) {
        s32 level = int_clamp((s32) (value * 4096.0f), 0, 0x3FFF);

        snd_effect_set_gain(voice, level);
    }
}
