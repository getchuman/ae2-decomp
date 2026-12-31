#include "common.h"
#include "m2c_macros.h"
#include "game.h"

u32 channels_get_volume(void);
s128 sound_play(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 sound_play_inline(s32 a0) { return sound_play(a0); }
void channel_set_volume(s32, s32, s32);
static inline void channel_set_volume_inline(s32 a0, s32 a1, s32 a2) { channel_set_volume(a0, a1, a2); }
void pipocchi_start_motion(s32, s32, f32, s32);
static inline void pipocchi_start_motion_inline(s32 a0, s32 a1, s32 a2, f32 a3) { pipocchi_start_motion(a0, a1, a3, a2); }
s32 player_get(s32);
static inline s32 player_get_inline(s32 a0) { return player_get(a0); }
extern M2C_UNK D_005DF470[];

void pipocchi_player_dead(s32 arg0) {
    void *base_D_005DF470;
    s128 value5;
    s32 value4;
    void *value3;
    s32 value2;
    s32 value1;
    s32 temp_s0;

    temp_s0 = player_get_inline(0);
    base_D_005DF470 = D_005DF470;
    value3 = (s32) base_D_005DF470;
    pipocchi_start_motion_inline(value3, 6, 1, 1.0f);
    value5 = M2C_FIELD(temp_s0, s128 *, 0x8E0);
    M2C_FIELD(base_D_005DF470, s128 *, 0x70) = (s128) value5;
    M2C_FIELD(base_D_005DF470, s128 *, 0x80) = 0;
    sound_play_inline(0x1E2);
    if (arg0 == 0) {
        M2C_FIELD(base_D_005DF470, s32 *, 0x54) = 8;
        return;
    }
    M2C_FIELD(base_D_005DF470, s32 *, 0x54) = 6;
    M2C_FIELD(base_D_005DF470, s32 *, 0x3B4) = 0;
    value4 = D_003B20A0.pause;
    D_003B20A0.pause = (s32) (value4 | 0x40);
    value2 = channels_get_volume();
    channel_set_volume_inline(1, M2C_BITWISE(s32, M2C_BITWISE(f32, ((f32) value2 * 0.3f))), 0x1E);
}
