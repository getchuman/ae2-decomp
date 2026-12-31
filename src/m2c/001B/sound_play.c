#include "common.h"

s32 sound_start_voice(s32);
void snd_effect_set_left_right(s32, s32, s32);

s32 sound_play(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sound_start_voice(arg0);
    var_v0 = -1;
    if (temp_v0 >= 0) {
        snd_effect_set_left_right(temp_v0, 0x1000, 0x1000);
        var_v0 = temp_v0;
    }
    return var_v0;
}
