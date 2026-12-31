#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void player_start_motion_inline(s32 a0, s32 a1, s32 a2, f32 a3) { player_start_motion(a0, a1, a3, a2); }
void *player_set_motion(s32, u32, s32, s32, f32);
static inline void *player_set_motion_inline(s32 a0, s128 a1, s32 a2, s32 a3, f32 a4) { return player_set_motion(a0, a1, a2, a3, a4); }
s128 player_set_stand(s32, s16);
void player_land_sound(void *, s32);
static inline void player_land_sound_inline(void * a0, s32 a1) { player_land_sound(a0, a1); }
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;

s32 player_bow_land(s32 arg0) {
    s128 value1;
    void *base_D_004D5320;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1_2;
    s32 var_s0;

    var_s0 = arg0;
    if (D_00535944 > 0.0f) {
        if ((2 == M2C_FIELD(var_s0, s8 *, 0xC4C)) && ((M2C_FIELD(var_s0, s32 *, 0x510)) != 0x82)) {
            player_set_stand(arg0, 0);
        } else {
            if (2U > ((M2C_FIELD(var_s0, s32 *, 0x510)) - 0x81)) {
                player_set_state(var_s0, 0x14);
                player_start_motion_inline(var_s0, 0x83, 6, 0.0f);
            }
            M2C_FIELD(var_s0, s128 *, 0xBE0) = vec_normalize(M2C_FIELD(D_004D5320, s128 *, 0));
            M2C_FIELD(var_s0, f32 *, 0xC34) = (f32) 0.3f;
        }
    } else {
        temp_v0 = (s128) 0;
        M2C_FIELD(var_s0, s8 *, 0xC4C) = 0;
        M2C_FIELD(var_s0, s128 *, 0xBF0) = temp_v0;
        player_set_stand(arg0, 0);
        player_set_motion_inline(var_s0, 0xD, 1, 0, 1.2f);
    }
    M2C_FIELD(var_s0, s32 *, 0x97C) = 0;
    M2C_FIELD(var_s0, s32 *, 0x960) = 0;
    M2C_FIELD(var_s0, s32 *, 0x95C) = 0;
    temp_v1_2 = vec_with_y(((M2C_FIELD(var_s0, s128 *, 0x8F0))), 0.0f);
    M2C_FIELD(var_s0, s8 *, 0x56B) = 0;
    M2C_FIELD(var_s0, s32 *, 0xC0C) = -1;
    M2C_FIELD(var_s0, s128 *, 0x9A0) = temp_v1_2;
    M2C_FIELD(var_s0, f32 *, 0x944) = 0.0f;
    player_land_sound_inline(var_s0, 2);
}
