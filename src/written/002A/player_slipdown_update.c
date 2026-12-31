#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"

f32 float_cos(f32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
void player_set_way(s32, s128, f32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_slipdown_exit(s32); /* Retail passes the object even though the callee ignores it. */
void player_add_gravity(void *, f32);
s32 player_set_stand(s32, s32);
void player_slide_dust(s32, f32, f32, f32);
s128 player_add_speed(s128, f32);
f32 player_set_face(u32);
void player_reset_camera(void);

extern M2C_UNK D_0051F2E0[];

void player_slipdown_update(Player *self) {
    VecUnion sp0;
    VecUnion sp10;
    VecUnion sp20;
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f0;
    f32 amplitude;
    f32 var_f1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s128 temp_v0_5;
    s128 temp_v1_2;
    s128 var_a1;
    s32 temp_v1;
    s32 var_s1;
    u32 temp_hi;

    player_reset_camera();
    temp_v1 = self->motion;
    if (temp_v1 == 0xCD) {
        player_add_gravity((s32) self, -PER_FRAME(0.15f));
        if (self->frame < PER_FRAME(4.0f)) {
            self->speed.w[1] = 0;
        }
        self->speed.f[0] = self->jump_speed.f[0];
        self->speed.f[2] = self->jump_speed.f[2];
        goto block_34;
    }
    if (temp_v1 == 0xCE) {
        var_s1 = 0;
        temp_f20 = self->ground.f[1];
        if (((u32) D_003B20A0.frame % 5U) == 0) {
            effect_follow(effect_make_turned(M2C_MEMBER((void *)D_0051F2E0, s128 *, 0), (s128) 0, (s128) 0, 1.0f), (s32) self + 0x6D0, 0, 0, (s128) 0);
        }
        player_slide_dust((s32) self, 0.1f, 0.1f, 2.0f);
        if (0.965926f < temp_f20) {
            var_s1 = 1;
        }
        if (!(M2C_MEMBER((s32) self, s64 *, 0x498) & ((s64) 0xFFFF << 32) || self->air != 0)) {
            var_s1 = (self->ended != 0) ? 1 : var_s1;
        }
        temp_v0 = (s128) 0;
        if (var_s1 != 0) {
            if (self->ended != 0) {
                player_set_motion((s32) self, 0xCF, 1, 2, 1.5f);
                player_set_face(0);
                goto block_34;
            }
            self->speed.f[0] *= 0.94f;
            self->speed.f[2] *= 0.94f;
            goto block_34;
        }
        sp0.v = temp_v0;
        sp0.f[0] = self->ground.f[0];
        sp0.f[1] = -self->ground.f[1];
        sp0.f[2] = self->ground.f[2];
        temp_v0_2 = self->ground.v;
        temp_v1_2 = pcpyud(temp_v0_2, temp_v0_2);
        temp_v0_3 = pextlw(0.0f, temp_v0_2);
        var_a1 = vec_normalize(pcpyld(temp_v1_2, temp_v0_3));
        if (self->unkAD5 != 0) {
            var_a1 = vec_scale(var_a1, -1.0f);
        }
        player_set_way((s32) self, var_a1, 0.13962633f);
        temp_hi = (u32) (D_003B20A0.frame * 0xA) % 360U;
        var_f0 = (f32) temp_hi;
        temp_f0 = float_cos((var_f0 * 3.1415926f * 0.0055555553f) - 1.5707963f);
        amplitude = temp_f0 * 0.2f;
        sp10.v = (s128) 0;
        sp10.f[2] = self->ground.f[0];
        sp10.f[0] = -self->ground.f[2];
        temp_v0_4 = vec_normalize(sp10.v);
        sp10.v = temp_v0_4;
        sp20.v = vec_length(sp10.v);
        if (sp20.f[0] == 0.0f) {
            sp10.f[2] = self->direction.f[0];
            sp10.f[0] = -self->direction.f[2];
        }
        temp_v0_5 = vec_add(sp0.v, vec_scale(sp10.v, amplitude));
        sp0.v = temp_v0_5;
        player_add_speed(temp_v0_5, 1.9999999f);
        goto block_34;
    }
    if (temp_v1 == 0xCF) {
        var_f1 = var_f0 = 0.0f;
        self->speed.f[2] = var_f1;
        self->speed.f[0] = var_f0;
        if (self->ended == 0 || player_slipdown_exit((s32) self) != 0) {
            goto block_34;
        }
        player_set_stand((s32) self, 6);
        player_set_face(0);
    }
block_34:
    self->lean.f[0] = (f32) (self->lean.f[0] * 0.7f);
    self->lean.f[2] = (f32) (self->lean.f[2] * 0.7f);
    return;
}
