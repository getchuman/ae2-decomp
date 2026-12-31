#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "globals/D_003E01C0.h"
#include "player.h"
extern f32 D_00535944;
extern s8 D_00535959;
extern s128 D_004D5320[];

f32 float_cos(f32);
s32 player_jump(s32, s32);
void player_set_way(s32, s128, f32);
void player_net_catch(s32, s128, s32, s32);
void player_set_face(s32);

static inline void go(s32 arg0, s128 dir, f32 speed) {
    M2C_FIELD(arg0, f32 *, 0x948) = speed;
    player_set_way(arg0, dir, speed);
}
s32 player_net_next_swing(Player *self) {
    s128 v = self->unkBF0.v;
    s32 has = vec_is_nonzero(v);
    s128 dir;
    f32 d;

    if ((u32) (self->motion - 0x8D) < 4) {
        return 0;
    }
    if (!(D_00535944 >= 1.0f)) {
        return 0;
    }
    if (D_00535959 != 0 || has) {
    if (has) {
        dir = vec_normalize(v);
    } else {
        dir = vec_normalize(D_004D5320[0]);
    }
    d = vec_x(vec_dot(self->direction.v, dir));
    if (d < float_cos(0.8726645f)) {
        f32 side = low_float(prot3w(vec_cross(self->direction.v, dir)));
        s32 turn;

        if (D_003E01C0.unk78 >= 3) {
            if (D_003E01C0.unk76 < 0) {
                side = 1.0f;
            } else {
                side = -1.0f;
            }
        }
        turn = side < 0.0f ? 6 : 4;
        self->unk10C0 = 4;
        self->unkBE0.v = dir;
        go((s32) self, dir, 0.1745329f);
        player_set_face(3);
        player_net_catch((s32) self, dir, turn, -1);
    } else if (self->motion == 0x94 && D_00535944 >= 1.0f) {
        self->unkBE0.v = dir;
        player_jump((s32) self, 1);
        self->rate = 1.0f;
        self->speed.v = (s128) 0;
        self->jump_speed.f[0] = self->unkBE0.f[0] * 0.99999995f;
        self->jump_speed.f[1] = 1.7999999f;
        self->jump_speed.f[2] = self->unkBE0.f[2] * 0.99999995f;
        player_set_way((s32) self, self->unkBE0.v, 0.1745329f);
        player_set_face(3);
        self->unkA4E = 0xD;
    } else {
        player_net_catch((s32) self, dir, 1, -1);
    }
    self->unkBF0.v = (s128) 0;
        return 1;
    }
    return 0;
}
