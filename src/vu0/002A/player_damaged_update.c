#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
#include "version.h"
f32 camera_roll(s32);
f32 camera_set_roll(s32, f32);
s32 pipocchi_is_present(void);
void pipocchi_fall_start(void);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_stand(s32, s32);
void player_set_face(s32);
void player_reset_camera(void);

void player_damaged_update(Player *self) {
    s32 id;

    camera_set_roll(-1, camera_roll(-1) * 0.95f);
    player_reset_camera();
    id = self->motion;
    self->lean.f[0] *= 0.9f;
    self->lean.f[2] *= 0.9f;
    if ((id == 0xC4 || id == 0xC5) && self->unk10C4 != 0) {
        self->unk380 = 1;
        self->speed.v = 0;
        self->unk10C4--;
        if (self->unk10C4 <= 0 && id == 0xC4) {
            self->speed.v = vec_scale(self->direction.v, -0.99999995f);
            return;
        }
    } else if (id == 0xC4) {
        self->speed.f[0] *= 0.92f;
        self->speed.f[2] *= 0.92f;
        if (self->ended != 0) {
            self->unk380 = (s32) self->unk440;
            player_set_stand((s32) self, 0);
            player_set_face(0);
        }
        if (self->air != 0) {
            self->jump_speed.f[1] -= self->gravity;
            if (self->jump_speed.f[1] < -6.9999996f) {
                self->jump_speed.f[1] = -6.9999996f;
            }
            self->speed.f[1] = self->jump_speed.f[1];
        }
    } else if (id == 0xC5) {
        self->speed.v = self->jump_speed.v;
        self->jump_speed.v = vec_add_xyz(self->jump_speed.v, vec_set(0.0f, -EUROPE(0.119999983f, 0.15599996f), 0.0f, 0.0f));
    } else if (id == 0xC6) {
        self->speed.v = self->jump_speed.v;
        self->jump_speed.v = vec_add_xyz(self->jump_speed.v, vec_set(0.0f, -0.119999983f, 0.0f, 0.0f));
        if (self->air == 0 && self->ended != 0) {
            player_set_motion((s32) self, 0xD4, 1, 0, 1.9f);
            player_set_face(0);
        }
    } else if (id == 0xD4) {
        if (self->ended != 0) {
            player_set_stand((s32) self, 0);
            self->unk380 = (s32) FRAMES_FLOAT(self->unk440);
            player_set_face(0);
            if (pipocchi_is_present() != 0) {
                pipocchi_fall_start();
            }
        }
    }
}
