#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 shots_end(s32);
void player_start_motion(s32, s32, f32, s32);
void player_stop_vibration(s32, s32);
void player_hide_gadget(s32);
void player_stop_sounds(void);
void player_reset_camera(void);
extern M2C_UNK D_0051F1B0[];

s32 player_hanger_enter(Player *self) {
    player_reset_camera();
    shots_end(3);
    self->state = 0xF;
    player_start_motion((s32) self, 0x6E, 0.5f, 8);
    player_hide_gadget(1);
    effect_make_turned(M2C_FIELD((void *)D_0051F1B0, s128 *, 0), vec_add(self->position.v, vec_set(0.0f, 16.249999f, 0.0f, 0.0f)), (s128) 0, 0.4f);
    sound_play(0x1804);
    sound_play(0xD0);
    player_stop_vibration((s32) self, -1);
    player_stop_sounds();
    return 0;
}
