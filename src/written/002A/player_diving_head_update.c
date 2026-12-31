#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"
s128 sound_play(s32);
void player_brake(s32, s32, f32);
void player_start_motion(s32, s32, f32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_has_input(s32);
void player_set_takeoff(s32, s32);
void player_add_gravity(void *, f32);
void player_check_jump(s32);
s32 player_set_stand(s32, s32);
void player_foot_dust(s32, f32, f32, f32);
void player_slide_dust(s32, f32, f32, f32);
f32 player_set_face(u32);

void player_diving_head_update(Player *self) {
    f32 angle;
    s128 motion;
    s128 adjusted;
    /* Matching device: use volatile for the Z component transfer before clearing 0x570. */
    s128 speed;
    s32 count;

    if (self->motion == 0x75) {
        if (self->air == 0) {
            player_brake((s32) self, 3, 0.95f);
            if (self->ended != 0) {
                self->jump_speed.v = (s128) 0;
                if (vec_is_nonzero(self->unk9C0.v) != 0) {
                    self->jump_speed.f[0] = 0;
                    self->jump_speed.f[2] = 0.0f;
                } else {
                    self->jump_speed.f[0] = (f32) (2.0f * self->speed.f[0]);
                    self->jump_speed.f[2] = (f32) (2.0f * self->speed.f[2]);
                    speed = self->jump_speed.v;

                    if (vec_x(vec_dot(vec_normalize(speed), self->direction.v)) < 0.0f) {
                        self->jump_speed.f[0] = (f32) (self->direction.f[0] * EUROPE(1.3999999f, 1.6f));
                        self->jump_speed.f[2] = (f32) (self->direction.f[2] * EUROPE(1.3999999f, 1.6f));
                    } else {
                        goto check_length;
                    }
                }
                speed = self->jump_speed.v;

            check_length:
                if (vec_x(vec_length(speed)) < EUROPE(1.3999999f, 1.6f)) {
                    adjusted = vec_with_length(speed, EUROPE(1.3999999f, 1.6f));
                    goto store_speed;
                }
                if (EUROPE(1.9999999f, 2.2f) < vec_x(vec_length(speed))) {
                    adjusted = vec_with_length(speed, EUROPE(1.9999999f, 2.2f));
                store_speed:
                    self->jump_speed.v = adjusted;
                }
                self->jump_speed.f[1] = (f32) EUROPE(2.2f, 2.5999997f);
                player_set_motion((s32) self, 0x76, 1, 0, 1.6f);
                self->air = 9;
                M2C_FIELD((s32) self, volatile f32 *, 0x978) = (f32) (M2C_FIELD((s32) self, volatile f32 *, 0x578) * 3.0f);
                self->lean.v = 0;
                player_set_takeoff((s32) self, 1);
                self->unk10C4 = 0;
                sound_play(0x1818);
                self->unk10C0 = 0;
            }
        } else {
            player_add_gravity((s32) self, -self->gravity);
        }
    }
    if (self->air == 9) {
        angle = self->lean.f[0] + 0.008726646f;
        M2C_MEMBER((s32) self, s32 *, 0x56C) = 0;
        self->lean.f[0] = angle;
        self->jump_speed.f[1] = (f32) (self->jump_speed.f[1] + -EUROPE(0.10999998f, 0.15f));
        self->lean.f[2] = (f32) (self->lean.f[2] * 0.96f);
        self->unk978 = (f32) (self->unk978 * 0.96f);
        if (1.4835296f < angle) {
            self->lean.f[0] = (f32) 1.4835296f;
        }
        self->speed.v = self->jump_speed.v;
        if (0.99999995f < self->jump_speed.f[1]) {
            if ((s32) D_003B20A0.frame & 1) {
                player_slide_dust((s32) self, 0.4f, 0.4f, (random_unit() * 0.5f) + 0.5f);
            }
            player_foot_dust((s32) self, 0.5f, 0.5f, (random_unit() * 0.8f) + 0.5f);
        }
        if ((self->motion == 0x76) && (self->ended != 0)) {
            count = self->unk10C4 + 1;
            self->unk10C4 = count;
            if (count >= FRAMES(30) + 1) {
                player_start_motion((s32) self, 0x77, 1.0f, 4);
                self->lean.w[0] = 0;
            }
        }
        if ((self->frame > 7.0f) && (self->unk10C0 == 0)) {
            self->unk10C0 = 1;
        }
    }
    if (self->motion == 0x77) {
        if (self->air == 0) {
            player_brake((s32) self, 0xA, 0.98f);
            motion = self->speed.v;
            if (self->loops >= int_clamp((s32)(vec_x(vec_length(vec_with_y(motion, 0.0f))) * 1.25f), 1, 2)) {
                player_set_motion((s32) self, 0x78, 1, 8, 1.0f);
                player_set_face(0);
            }
        }
    }
    if ((self->motion == 0x78) && ((player_brake((s32) self, 0x40, 0.8f), (self->ended != 0)) || (player_has_input((s32) self) != 0))) {
        player_set_stand((s32) self, 4);
        player_check_jump((s32) self);
    }
}
