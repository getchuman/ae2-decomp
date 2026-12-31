#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "globals/D_003E01C0.h"
#include "player.h"
#include "game.h"
#include "version.h"

typedef struct { f32 f0; u8 p0[0x4]; f32 f8; u8 p1[0x4]; } T004D5310;

f32 float_cos(f32);
s32 sound_play(s32);
void sound_set_gain(s32, f32);
s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(u32, s128, s128);
void mat_turn_y(s32, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_follow(void *, s32, s32, s32, s128);
void player_set_way(s32, s128, f32);
void player_brake(s32, s32, f32);
void player_start_motion(s32, s32, f32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_has_input(s32);
void player_check_jump(s32);
s32 player_set_stand(s32, s32);
void player_walk_update(s32);
s32 player_ground_kind(s32);
void player_foot_dust(s32, f32, f32, f32);
void player_slide_dust(s32, f32, f32, f32);
void player_set_attack_reach(s32, f32);
void player_set_attack_reaches(s32, f32, f32);
u32 player_attack_next_number(void);
f32 player_set_face(u32);

extern T004D5310 D_004D5310;
extern s128 D_004D5320;
extern M2C_UNK D_0051F8D8[];
extern s128 D_0051F8F0;
extern f32 D_00535940;
extern f32 D_00535944;

static inline s32 is_state_8A_8B(s32 value) {
    return value == 0x8A || value == 0x8B;
}

static inline s32 is_state_86_87(s32 value) {
    return value == 0x86 || value == 0x87;
}

void player_bow_slow(Player *self) {
    self->run_time = 0x3E7;
    self->idle_time = 0;
    self->lean.f[0] = (f32) (self->lean.f[0] * 0.6f);
    self->dash_time = 0;
    self->lean.f[2] = (f32) (self->lean.f[2] * 0.9f);
    self->walk_time = 0;
    if (self->air == 0) {
        player_brake((s32) self, 7, 0.93f);
    }
}

void player_bow_spin_update(Player *self) {
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f23;
    f32 temp_f2;
    f32 rate;
    f32 var_f21;
    f32 var_f22;
    f32 var_f3;
    s128 temp_a0;
    s128 temp_a1_2;
    s128 temp_v0;
    s128 temp_v0_4;
    s128 temp_v1;
    /* Match the animation index registers across the range checks. */
    s32 temp_a1_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;

    temp_f23 = D_003E01C0.unk80;
    temp_a0 = vec_normalize(D_003E01C0.unk50);
    temp_v1 = vec_normalize(D_003E01C0.unk60);
    var_f22 = vec_x(vec_dot(temp_a0, temp_v1));
    var_f21 = low_float(pcpyud_a0(vec_cross(temp_a0, temp_v1)));
    if (D_003E01C0.unk78 == 0) {
        self->unkC40 = 0;
    }
    if ((u32) (self->motion - 0x8A) < 2U) {
        if (self->ended != 0) {
            goto block_8;
        }
        if (player_has_input((s32) self) != 0) {
block_8:
            if (self->motion == 0x8B) {
                self->foot = 1;
            }
            player_set_stand((s32) self, 7);
            player_set_face(0);
            self->look.v = (s128) self->direction.v;
            self->unkC0C = -1;
            player_walk_update((s32) self);
            player_check_jump((s32) self);
        } else {
            var_f3 = 1.0f;
            self->speed.f[0] = (f32) (self->speed.f[0] * 0.8f);
            self->speed.f[2] = (f32) (self->speed.f[2] * 0.8f);
            if (self->unkC44 != 0) {
                var_f3 = -1.0f;
            }
            rate = (1.0f - (self->frame / self->frames));
            mat_turn_y(0x70003210, var_f3 * 0.069813163f * rate);
            temp_v0 = mat_apply((void *)0x70003210, self->direction.v);
            self->direction.v = temp_v0;
            self->way.v = temp_v0;
            M2C_MEMBER((s32) self, s32 *, 0x948) = 0;
            player_bow_slow((s32) self);
            if (self->frame < 10.0f) {
                self->unkC10 = 1;
                player_foot_dust((s32) self, 0.5f, 0.5f, (random_unit() * 0.6f) + 0.3f);
                player_slide_dust((s32) self, 0.15f, 0.15f, (random_unit() * 0.3f) + 0.5f);
            }
            if (self->frame < 8.0f) {
                player_set_attack_reach((s32) self, 2.9999998f);
            }
        }
    } else {
        temp_f20 = float_cos(0.034906582f);
        if (D_00535944 == 0.0f) {
            temp_v0_2 = self->unkC38 - 1;
            self->unkC38 = temp_v0_2;
            if (temp_v0_2 <= 0) {
                self->unkC38 = 0;
                player_set_motion((s32) self, (self->unkC44 > 0) ? 0x8B : 0x8A, 1, 4, 0.8f);
                if (self->unk10C0 != 0) {
                    sound_set_gain(sound_play(0x61), 0.7f);
                    self->unk10C0 = 0;
                }
            } else {
                temp_f1 = self->unkC34;
                var_f22 = float_abs(temp_f1 * 0.99027f);
                var_f21 = 1.0f;
                if ((temp_f1 * 0.01f * (f32) self->unkC44) != 0.0f) {
                    var_f21 = -1.0f;
                }
            }
        } else {
            self->unkC38 = 6;
        }
        if (self->unkC38 > 0) {
            if (!is_state_8A_8B(self->motion) && (D_00535944 >= 1.0f) && (float_abs(var_f21) != 0.0f)) {
                var_v0 = 1;
                if (!(var_f21 < 0.0f)) {
                    var_v0 = 0;
                }
                self->unkC44 = var_v0;
            }
            if (var_f22 <= temp_f20) {
                if (!is_state_8A_8B(self->motion)) {
                    temp_v0_3 = self->unkC3C + 1;
                    self->unkC3C = temp_v0_3;
                    if (temp_v0_3 >= 9) {
                        temp_f20_2 = float_clamp(((1.0f - float_abs(var_f21 * 20.0f)) * 20.0f) + 4.0f, 4.0f, 24.0f);
                        if (is_state_86_87(self->motion) && var_f21 < 0.0f) {
                            s32 next = self->motion + 2;
                            player_start_motion((s32) self, next, 1.0f, (s32)temp_f20_2);
                            self->unkC44 = 1;
                        }
                        if (((u32)(self->motion - 0x88) < 2U) && (var_f21 > 0.0f)) {
                            player_start_motion((s32) self, self->motion - 2, 1.0f, (s32)temp_f20_2);
                            self->unkC44 = 0;
                        }
                    }
                    self->unkC34 = float_clamp((self->unkC34 + 0.03f) * 1.1f, 0.0f, 1.0f);
                }
                if (float_abs(var_f21) != 0.0f) {
                    temp_f20_3 = float_clamp((1.0f - float_abs(var_f22)) * 57.295784f, 0.0f, 1.0f);
                    temp_f12 = float_clamp(temp_f20_3 * 0.43633223f, 0.13962633f, 0.43633223f) * EUROPE(1.0f, 1.1f);
                    if (self->unkC44 != 0) {
                        temp_f12 *= -temp_f20_3;
                    } else {
                        temp_f12 *= temp_f20_3;
                    }
                    mat_turn_y(0x70003250, temp_f12);
                    temp_v0_4 = vec_normalize(mat_apply((void *)0x70003250, self->direction.v));
                    self->direction.v = temp_v0_4;
                    self->way.v = temp_v0_4;
                    self->rate = float_max(2.0f * temp_f20_3, 0.1f);
                } else {
                    self->rate = self->rate * 0.95f;
                }
                if (temp_f23 > 1.0f) {
                    temp_f13 = float_clamp((temp_f23 - 1.0f) * 0.5f, 0.0f, 3.0f);
                    player_set_attack_reaches((s32) self, (temp_f13 * 0.89999992f) + 2.9999998f, (temp_f13 * 1.6f) + 1.9999999f);
                    self->unkC30 = float_min(self->unkC30 + 0.04f, 0.4f);
                }
            } else {
                self->unkC3C = 0;
                self->unkC34 = (f32) (self->unkC34 * 0.6f);
                if (D_00535944 >= 1.0f) {
                    temp_a1_2 = vec_normalize(D_004D5320);
                    self->unkBE0.v = temp_a1_2;
                    player_set_way((s32) self, temp_a1_2, 0.10471974f);
                }
                self->rate = (f32) (self->rate * 0.95f);
            }
            if (D_00535940 > 0.0f) {
                temp_f2 = temp_f23 * 0.07999999f;
                self->speed.f[0] = (f32) (D_004D5310.f0 * temp_f2);
                self->speed.f[2] = (f32) (D_004D5310.f8 * temp_f2);
            }
            temp_v1_2 = (s32) ((3.0f - self->rate) * 12.0f);
            if ((temp_v1_2 < 0x18) && (((u32) D_003B20A0.frame % (u32) temp_v1_2) == 0)) {
                temp_v0_5 = player_ground_kind((s32) self);
                if ((temp_v0_5 != 6) && (temp_v0_5 != 0xA)) {
                    effect_follow((void *)effect_make_turned(D_0051F8F0, (s128) 0, (s128) 0, (random_unit() * 0.1f) + 0.3f), (s32) self + 0x6D0, 0, 0, (s128) 0);
                }
            }
            if (D_003E01C0.unk78 >= (self->unkC40 + 4)) {
                self->unkC40 = (s32) D_003E01C0.unk78;
                player_attack_next_number();
                if (self->unk10C0 != 0) {
                    sound_play(0x1801);
                    self->unk10C0 = 0;
                }
                temp_f20_4 = float_min((temp_f23 * 0.3f) + 0.1f, 1.0f);
                sound_set_gain(sound_play(0x61), temp_f20_4);
            }
        }
        var_s3 = 1;
        if (!(self->unkC34 >= 1.0f)) {
            var_s3 = 0;
        }
        temp_a1_3 = self->motion;
        var_s2 = 0;
        if ((temp_a1_3 == 0x87) || (temp_a1_3 == 0x89)) {
            var_s2 = 1;
        }
        var_s0 = 0;
        if ((temp_a1_3 == 0x86) || (temp_a1_3 == 0x88)) {
            var_s0 = 1;
        }
        if (var_s2 == 0) {
            if (var_s0 != 0) {
                if (var_s3 != 0) {
                    player_start_motion((s32) self, temp_a1_3 + 1, 1.0f, 0x12);
                }
                goto block_83;
            }
            goto block_84;
        }
block_83:
        if (var_s0 == 0) {
block_84:
            if (var_s2 != 0) {
                if (var_s3 == 0) {
                    player_start_motion((s32) self, self->motion - 1, 1.0f, 30);
                }
            }
        }
        player_bow_slow((s32) self);
        if (self->unkC0C < 0) {
            temp_v0_6 = func_001C4A90(6, 3, (s32) (void *)D_0051F8D8);
            self->unkC0C = temp_v0_6;
            func_001C4CE8(temp_v0_6, vec_words(0x1E, 0xAA, 0x6E, 0x8C), vec_words(0x1E, 0x50, 0xA0, 0x5A));
        }
        self->unkC10 = 1;
    }
}
