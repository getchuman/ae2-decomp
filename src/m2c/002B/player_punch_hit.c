#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 sound_play_inline(s32 a0) { return sound_play(a0); }
void sound_set_volume(s64, f32);

void player_punch_hit(s32 arg0) {
    s32 value2;
    f32 value1;
    sound_set_volume(sound_play_inline(0x1D2), 0.6f);
    sound_set_volume(sound_play_inline(0x71), 1.0f);
    sound_set_volume(sound_play_inline(0x881), 0.5f);
    if (0 != (M2C_FIELD(arg0, s8 *, 0x372))) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0xF84) = (f32) 0.0019f;
    M2C_FIELD(arg0, f32 *, 0xF90) = (f32) 0.1f;
    value1 = M2C_FIELD(arg0, f32 *, 0xF80);
    M2C_FIELD(arg0, f32 *, 0xF94) = (f32) (M2C_FIELD(arg0, f32 *, 0xF94) * 1.5f);
    M2C_FIELD(arg0, f32 *, 0xF80) = (f32) (value1 * 0.5f);
}
