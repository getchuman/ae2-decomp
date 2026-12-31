#include "common.h"
#include "m2c_macros.h"

void shot_set_motion(s32, s32, s32, s32, s32, f32);
s32 player_get(s32, s32);
extern M2C_UNK D_004D1940[];

s32 player_getyou_start(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 player_getyou_start_inline(s32 a0, s32 a1) { return player_getyou_start(a0, a1); }
void shot_water_net_catch(s32 arg0, s32 arg1) {
    s32 value1;
    void *temp_v0;

    temp_v0 = player_get(0, arg1);
    M2C_FIELD(temp_v0, s32 *, 0xAB0) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0xA74) = 1;
    player_getyou_start_inline((s32) temp_v0, 9);
    M2C_FIELD(arg0, s32 *, 0x210) = 3;
    value1 = (s32) (void *)D_004D1940;
    shot_set_motion(arg0, value1, 1, 1, 0, 0.3f);
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x3E7;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0x3E7;
    M2C_FIELD(arg0, f32 *, 0x2F0) = 7.0f;
    M2C_FIELD(arg0, f32 *, 0x334) = (f32) (2.9999998f + M2C_FIELD(arg0, f32 *, 0x334));
}
