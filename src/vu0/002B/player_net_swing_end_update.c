#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

f32 float_cos(f32);
void player_brake(s32, s32, f32);
void player_check_jump(s32);
s128 player_set_stand(s32, s32);
s32 player_set_run(s32, s32, f32);
s32 player_net_next_swing(s32);
void player_set_face(s32);
extern s32 D_003E01C4[];
extern M2C_UNK D_004D5320[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s8 D_00535959;

void player_net_swing_end_update(Player *self) {
    f32 temp_f2;
    f32 var_f0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = 1;
    if (!(self->frame >= 32.0f)) {
        var_s1 = 0;
    }
    var_s2 = 0;
    player_brake((s32) self, 0xA, 0.93f);
    if (D_00535944 >= 1.0f) {
        if (vec_x(vec_dot(self->direction.v, vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < float_cos(0.8726645f)) {
            var_s2 = 1;
        }
    }
    temp_f2 = self->frame;
    if ((temp_f2 >= 18.0f) && (temp_f2 <= 20.0f)) {
        var_f0 = 0.3f;
        self->rate = var_f0;
    } else {
        var_f0 = 1.0f;
        self->rate = var_f0;
    }
    if (self->ended != 0) {
        player_set_stand((s32) self, 6);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    if (var_s1 != 0) {
        if (D_00535940 > 0.0f) {
            player_set_run((s32) self, 8, 1.4f);
            return;
        }
        if (D_003E01C4[0] & 0xA00) {
            player_set_run((s32) self, 0, 1.4f);
            player_check_jump((s32) self);
            return;
        }
        goto block_18;
    }
block_18:
    if (D_00535944 >= 1.0f) {
        self->unkC08 = (s32) (self->unkC08 + 1);
        if (D_00535959 != 0) {
            self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            goto block_21;
        }
        goto block_22;
    }
block_21:
    if (D_00535959 == 0) {
    block_22:
        if (D_00535944 >= 1.0f) {
            goto block_23;
        }
        goto block_27;
    }
block_23:
    if (var_s2 != 0) {
        if ((self->unkC08 >= 7) || ((u8) D_00535959 != 0)) {
            self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
            player_net_next_swing((s32) self);
        }
    } else {
    block_27:
        if ((temp_f2 > 28.0f) && (vec_is_nonzero(self->unkBF0.v) != 0)) {
            player_net_next_swing((s32) self);
        }
    }
}
