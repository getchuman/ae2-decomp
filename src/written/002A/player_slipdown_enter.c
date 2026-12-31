#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "player.h"

s32 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 shots_end(s32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_fall(s32, s32, f32, f32);
void player_gadget_enter(void);
f32 player_set_face(u32);
void player_reset_camera(void);

extern M2C_UNK D_0051F2D0[];

s32 player_slipdown_enter(Player *self) {
    f32 dot;
    s128 direction;
    s32 state;
    s8 behind;
    f32 speed;
    f32 lowest;
    /* Matching devices: the call arguments are ready before the test of the dot product. */
    register s32 mode __asm__("$5");
    register s32 obj __asm__("$4");
    register f32 weight __asm__("$f12");

    state = self->state;
    if (state == 0x2B || self->unk374 != 0 ||
        (u32) (state - 0x30) < 2U || state == 0x2D) {
        return 1;
    }

    player_reset_camera();
    shots_end(3);
    shots_end(5);
    effect_make_turned(M2C_FIELD((void *)D_0051F2D0, s128 *, 0), self->position.v, (s128) 0, 0.6f);
    player_gadget_enter();
    player_set_motion((s32) self, 0xCD, 1, 2, 1.2f);
    direction = self->ground.v;
    dot = vec_x(vec_dot(self->direction.v, vec_with_y(direction, 0.0f)));
    mode = 0;
    weight = 0.7f;
    obj = (s32) self;
    behind = 1;
    if (!(dot < 0.0f)) {
        behind = 0;
    }
    lowest = 1.4999999f;
    do { /* Matching device: the speed is loaded in front of the two stores. */
        speed = self->jump_speed.f[1];
    } while (0);
    self->unkAD5 = behind;
    self->unkAD6 = 0;
    player_fall(obj, mode, weight, float_max(speed, lowest));
    self->jump_speed.f[0] = (f32) (self->jump_speed.f[0] + (self->direction.f[0] * 0.3f));
    self->speed.v = (s128) 0;
    self->jump_speed.f[2] = (f32) (self->jump_speed.f[2] + (self->direction.f[2] * 0.3f));
    player_set_face(5);
    sound_play(0x73);
    sound_play(0x1811);
    return 0;
}
