#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
void player_set_way(s32, s128, f32);
void player_brake(s32, s32, f32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_stand(s32, s32);
void player_set_attack_reach(s32, f32);
void player_net_slow(s32);
void player_set_face(s32);
extern s128 D_004D5320;
typedef struct { u8 p0[0x34]; f32 f34; f32 f38; } T004D54D0;
extern T004D54D0 D_004D54D0;
extern f32 D_00535944;
extern s8 D_00535959;

void player_net_swing_update(Player *self) {
    s128 v;
    f32 x, low, high;

    self->unk948 = 0.26179934f;
    self->rate = 1.0f;
    player_net_slow((s32) self);
    if (self->frame >= 18.0f) {
        player_set_motion((s32) self, 0x91, 1, 0, self->unk530 * 0.5f);
        self->unkC08 = 0;
        return;
    }
    if (self->unkA68 < 5) {
        self->rate = -0.08f;
    } else {
        self->rate = 1.0f;
    }
    if (D_00535959 != 0 && D_00535944 >= 1.0f && self->frame >= 10.0f) {
        self->unkBF0.v = vec_normalize(D_004D5320);
    }
    v = self->unkBE0.v;
    if (vec_x(vec_length(v)) > 0.5f) {
        player_set_way((s32) self, v, self->unk948);
    }
    player_brake((s32) self, 5, 0.93f);
    if (self->ended != 0) {
        player_set_stand((s32) self, 6);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    x = self->frame;
    low = D_004D54D0.f34;
    high = D_004D54D0.f38;
    if (low <= x && x < high) {
        player_set_attack_reach((s32) self, 3.2f);
        self->unk888 = 4.8f;
    }
    if (self->frame <= 11.0f || self->frame >= 18.0f) {
        self->unk88C = 1;
    }
}
