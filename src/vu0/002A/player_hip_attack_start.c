#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
void player_set_motion(s32, s32, s32, s32, f32);
s128 sound_play(s32);
void player_gadget_enter(void);
static inline void act(s32 a, s32 b, s32 c, s32 d, f32 e) {
    player_set_motion(a, b, c, d, e);
}

f32 player_set_face(s32);
s32 player_attack_next_number(void);
void camera_shake(f32, f32, f32, s32);
s32 player_hip_attack_start(Player *self) {
    s32 state;
    f32 speed;

    player_gadget_enter();
    state = self->view;
    speed = state == 1 ? 1.5f : 1.2f;

    act((s32) self, 0x7B, state != 1 ? (s32) 1 : (s32) 2, 4, speed);
    self->frame += 4.5f;
    self->jump_speed.v = 0;
    self->jump_speed.f[1] = 0.2f;
    self->state = 12;
    self->speed.v = self->jump_speed.v;
    player_attack_next_number();
    camera_shake(0.5f, 8.0f, 0.0f, 0x34);
    player_set_face(3);
    sound_play(0x810);
    sound_play(0x1818);
    return 0;
}
