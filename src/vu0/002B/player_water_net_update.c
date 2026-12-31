#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
s128 sound_play(s32);
void mat_turn_x(s32, f32);
void mat_face(s32, s128);
s128 shot_make(s128, s128, s128, s32, s128);
s32 shot_exists(s32);
void player_set_motion(s32, s32, s32, s32, f32);
s128 player_set_stand(s32, s32);
s32 player_set_creep(s32, s32);
s32 player_is_creeping(void);

extern s32 D_003E01C4[];
extern M2C_UNK D_0051F860[];

static inline s128 player_set_stand_inline(s32 a0, s32 a1) {
    return player_set_stand(a0, a1);
}

static inline s128 sound_play_inline(s32 a0) {
    return sound_play(a0);
}

static inline s32 player_set_creep_inline(s32 a0, s32 a1) {
    return player_set_creep(a0, a1);
}

static inline void player_set_motion_inline(s32 a0, s32 a1, s32 a2, s32 a3, f32 a4) {
    player_set_motion(a0, a1, a2, a3, a4);
}

void player_water_net_update(Player *self) {
    f32 tmp38_4;
    f32 tmp28;
    f32 tmp39;
    f32 tmp24;
    s32 tmp9;
    s8 tmp66;
    f32 tmp38;
    s32 tmp87;
    f32 var_f12;
    s128 temp_s0;
    s32 var_a1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = self->state;
    if (temp_v1 == 0x16) {
        player_set_stand((s32) self, 5);
        goto block_7;
    }
    if (temp_v1 == 0x17) {
        player_set_creep_inline((s32) self, 0);
    }
block_7:
    tmp38_4 = self->position.f[1];
    self->water = (f32) (tmp38_4 + 1000.0f);
    tmp39 = self->lean.f[0];
    self->lean.f[0] = (f32) (tmp39 * 0.9f);
    tmp24 = self->lean.f[2];
    self->lean.f[2] = (f32) (tmp24 * 0.7f);
    if (self->unkC4D != 0) {
        self->unkC4D = 0;
        temp_s0 = self->mouth.v;
        mat_face(0x70003210, self->direction.v);
        mat_turn_x(0x70003250, self->unkA30);
        mat_mul(0x70003210, 0x70003210, 0x70003250);
        shot_make(M2C_FIELD((void *)D_0051F860, s128 *, 0), temp_s0, vec_normalize(mat_apply(0x70003210, vec_axis_z())), 3, vec_set(40.0f, 100.0f, 0.0f, 0.0f));
        sound_play(0x8D4);
        sound_play_inline(0x65);
    }
    temp_v1_2 = self->motion;
    if (temp_v1_2 != 0x9A) {
        if ((u32) (temp_v1_2 - 0x98) < 2U) {
            tmp28 = self->speed.f[0];
            self->speed.f[0] = (f32) (tmp28 * 0.96f);
            tmp66 = self->ended;
            self->speed.f[2] = (f32) (self->speed.f[2] * 0.96f);
            if (tmp66 == 0) {
                return;
            }
            M2C_MEMBER((s32) self, u32 *, 0x364) = -1;
            player_set_stand((s32) self, 5);
            return;
        }
        if (!(D_003E01C4[0] & 4)) {
            return;
        }
        tmp87 = shot_exists(3);
        if (tmp87 != 0 || player_is_creeping() != 0 || self->unkC4D != 0) {
            return;
        }
        if (self->state == 0xA) {
            player_set_stand_inline((s32) self, 0);
        }
        tmp9 = self->air;
        if (tmp9 != 0) {
            var_a1 = 0x9A;
            var_f12 = 1.0f;
        } else {
var_a1 = self->foot == 0 ? 0x98 : 0x99;
            var_f12 = 1.8f;
        }
        player_set_motion_inline((s32) self, var_a1, 1, 0, var_f12);
        self->unkC4D = 1;
    }
    return;
}
