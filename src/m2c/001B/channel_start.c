#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 channel_get(s32);
void channel_set_volume(s32, s32, s32);
s32 channel_get_tempo(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 channel_get_tempo_inline(s32 a0) { return channel_get_tempo(a0); }
void snd_track_start(s64);
static inline void snd_track_start_inline(s64 a0) { snd_track_start(a0); }
extern s32 D_0053F5B0[];

s32 channel_start(s32 arg0) {
    s8 value4;
    u32 value3;
    s32 value2;
    void *base_D_0053F5B0;
    void *value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 var_v0;

    var_v0 = 0;
    if (D_003B20A0.sound_on == 0) {
        return var_v0;
    }
    var_v0 = -1;
    temp_v0 = channel_get(arg0);
    if (temp_v0 != 0) {
        if (0 == ((M2C_FIELD(temp_v0, s8 *, 0x350)))) {
            return var_v0;
        } else {
            value2 = M2C_FIELD(temp_v0, s32 *, 0x358);
            snd_track_start_inline(value2);
            base_D_0053F5B0 = D_0053F5B0;
            value3 = (*(s32 *)base_D_0053F5B0);
            M2C_FIELD(temp_v0, s32 *, 0x360) = (*(s32 *)base_D_0053F5B0);
            channel_set_volume(arg0, value3, 0);
            temp_v0_2 = channel_get_tempo_inline(arg0);
            M2C_FIELD(temp_v0, s8 *, 0x351) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x35C) = temp_v0_2;
            return 0;
        }
        return var_v0;
    } else {
        return var_v0;
    }
}
