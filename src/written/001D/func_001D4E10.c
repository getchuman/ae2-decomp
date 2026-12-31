#include "mmi.h"

s32 sound_find(s128);
s32 sound_play_levels(s32, s32, s32);

s32 func_001D4E10(s128 name, f32 volume)
{
    f32 scaled = volume * 4095.0f;
    s32 id = vec_is_zero(name) ? -1 : sound_find(name);

    return sound_play_levels(id, (s32)scaled, (s32)scaled);
}
