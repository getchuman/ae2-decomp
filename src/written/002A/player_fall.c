#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

s32 player_set_state(s32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_set_takeoff(void *, s32);
void player_set_face(s32);

s32 player_fall(Player *self, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 state = self->state;
    s32 initial;

    if (state == 0x2D) {
        goto skip;
    }
    if (state == 0x31) {
        goto skip;
    }
    if (state == 0x11) {
        goto skip;
    }
    if (state == 0x12) {
        return 1;
    }
    goto apply;
skip:
    return 1;
apply:
    initial = self->air == 0;
    if (arg1 && state != 0x25 && state != 0x26) {
        player_set_state((s32) self, 6);
        player_set_motion((s32) self, 0xC, 1, 6, 0.5f);
        player_set_face(0);
    }
    self->unk980 = self->air = 0xC;
    self->jump_speed.v = vec_scale(self->speed.v, fparg0);
    self->jump_speed.f[1] = fparg1;
    self->speed.v = self->jump_speed.v;
    player_set_takeoff((s32) self, initial);
    return 0;
}
