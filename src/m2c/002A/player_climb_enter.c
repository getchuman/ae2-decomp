#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 shots_end(s32);
void player_start_motion(s32, s32, f32, s32);
void player_stop_vibration(s32, s32);
void player_hide_gadget(s32);
void player_stop_sounds(void);
void player_reset_camera(void);
extern s128 D_0051F190[];
extern s128 D_0051F1A0[];

s32 player_climb_enter(Player *self) {
    player_reset_camera();
    shots_end(3);
    self->state = 0xE;
    player_start_motion((s32) self, 0x6B, 0.5f, 6);
    sound_play(0x1802);
    sound_play(0xD0);
    effect_make_turned(D_0051F190[0], self->unk680.v, self->direction.v, 0.5f);
    effect_make_turned(D_0051F1A0[0], self->unk640.v, self->direction.v, 0.5f);
    player_hide_gadget(1);
    player_stop_vibration((s32) self, -1);
    player_stop_sounds();
    return 0;
}
