#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

s128 sound_play(s32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 camera_current(void);
s128 camera_eye(s32);
s128 camera_look(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
s32 camera_switch(s32, f32, s32);
void camera_copy(s32, s32);
void player_set_push(s32, s128, f32);
void player_set_way(s32, s128, f32);
void player_brake(s32, s32, f32);

extern f32 D_003E0210[];
extern M2C_UNK D_004D54D0[];
extern s8 D_00535969;
extern f32 D_00536694;
extern f32 D_00536698;
extern s32 D_005366A4;
extern f32 D_005366A8;
extern M2C_UNK D_005DFB50[];

void player_getyou_camera(Player *self) {
    VecUnion focus;
    VecUnion eye;
    VecUnion hitDistance, distance;
    VecUnion desiredEye;
    VecUnion desiredFocus;
    f32 height;
    f32 temp_f0;
    f32 ground;
    f32 temp_f1;
    f32 fraction;
    f32 temp_f2;
    f32 var_f1;
    s128 temp_a0_2;
    s128 temp_s0;
    s128 temp_s1;
    s128 direction;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s32 temp_a0;
    s32 timer;
    s32 mode;
    void *params;
    void *target;

    temp_a0 = self->unkA60;
    target = self->hits;
    params = (void *)D_004D54D0 + (self->pose * 0x28);
    fraction = (f32) temp_a0 * 0.022222221f;
    if (temp_a0 == 0x2D) {
        if (float_abs(D_003E0210[0]) < 0.4f) {
            var_f1 = random_unit() - 0.5f;
        } else if (D_003E0210[0] < 0.0f) {
            var_f1 = -1.0f;
        } else {
            var_f1 = 1.0f;
        }
        D_00536698 = var_f1;
        if (camera_current() != self->camera) {
            D_005366A4 = camera_current();
            camera_copy(-1, self->camera);
            camera_switch(self->camera, 0.0f, 0);
        }
        temp_f2 = M2C_MEMBER(params, f32 *, 0x1C);
        D_00536694 = temp_f2;
        if (self->missed != 0) {
            D_00536694 = temp_f2 + (random_unit() * temp_f2 * 0.15f);
        }
        D_00535969 = 0;
        if (self->missed == 0) {
            if (0.7f < random_unit()) {
                goto choose_view;
            }
        } else {
choose_view:
            temp_s1 = self->position.v;
            mat_turn_y(0x70003210, (random_unit() - 0.5f) * 3.1415926f);
            mat_turn_z(0x70003250, (random_unit() - 0.5f) * 2.5132738f);
            M2C_MEMBER((void *)D_005DFB50, VecUnion *, 0).v = vec_add_xyz(temp_s1, mat_apply((void *)0x70003210, mat_apply((void *)0x70003250, vec_sub_xyz(camera_eye(-1), temp_s1))));
            height = low_float(prot3w(temp_s1));
            if (M2C_MEMBER((void *)D_005DFB50, f32 *, 4) < height) {
                M2C_MEMBER((void *)D_005DFB50, f32 *, 4) = height;
            }
            /* Both draws advance the shared state. Only the second sets the angle. */
            random_unit();
            temp_f0 = random_unit() - 0.5f;
            D_00535969 = 1;
            D_005366A8 = temp_f0 * 0.5235987f;
            temp_v0 = camera_eye(-1);
            if (map_hit_line(temp_v0, M2C_MEMBER((void *)D_005DFB50, VecUnion *, 0).v, (s32) &focus.v, (s32) &eye.v, 1, 0) == 2) {
                temp_v1 = vec_sub(temp_v0, focus.v);
                hitDistance.v = vec_length(temp_v1);
                if (hitDistance.f[0] > 15.0f) {
                    M2C_MEMBER((void *)D_005DFB50, VecUnion *, 0).v = vec_add(focus.v, vec_with_length(temp_v1, 15.0f));
                } else {
                    D_00535969 = 0;
                }
            }
        }
    }
    temp_v0_2 = vec_sub_xyz(M2C_MEMBER(target, VecUnion *, 0x10).v, self->position.v);
    temp_s0 = vec_with_y(temp_v0_2, 0.0f);
    direction = vec_normalize(temp_s0);
    player_brake((s32) self, 8, 0.85f);
    mode = self->pose;
    if ((u32) (mode - 2) < 5U) {
        if (self->missed != 0) {
            goto check_mode;
        }
        player_set_way((s32) self, direction, 0.26179934f);
    } else {
check_mode:
        if (mode == 1) {
            player_set_way((s32) self, self->unkBE0.v, 0.3490658f);
        }
    }
    distance.v = vec_length(temp_s0);
    if (distance.f[0] < 5.9999996f) {
        player_set_push((s32) self, vec_scale(direction, -0.89999992f), 0.9f);
    }
    self->lean.f[0] = (f32) (self->lean.f[0] * 0.8f);
    self->lean.f[2] = (f32) (self->lean.f[2] * 0.8f);
    if (D_00535969 != 0) {
        eye.v = camera_eye(-1);
        focus.v = camera_look(-1);
        temp_a0_2 = vec_add(self->hit_place.v, vec_set(0.0f, 8.9999991f, 0.0f, 0.0f));
        desiredEye.v = M2C_MEMBER((void *)D_005DFB50, VecUnion *, 0).v;
        ground = self->position.f[1];
        desiredFocus.v = temp_a0_2;
        eye.f[0] = desiredEye.f[0] * 0.08f + eye.f[0] * 0.92f;
        eye.f[1] = desiredEye.f[1] * 0.08f + eye.f[1] * 0.92f;
        eye.f[2] = desiredEye.f[2] * 0.08f + eye.f[2] * 0.92f;
        eye.f[3] = 1.0f;
        eye.f[1] = float_max(eye.f[1], ground + 4.9999996f);
        focus.f[0] = desiredFocus.f[0] * 0.05f + focus.f[0] * 0.95f;
        focus.f[1] = desiredFocus.f[1] * 0.05f + focus.f[1] * 0.95f;
        focus.f[2] = desiredFocus.f[2] * 0.05f + focus.f[2] * 0.95f;
        focus.f[3] = 1.0f;
        camera_set_eye(-1, eye.v);
        camera_set_look(-1, focus.v);
        camera_set_roll(self->camera, D_005366A8 * float_min((1.0f - fraction) * 4.0f, 1.0f));
    }
    temp_f1 = self->frame;
    if ((M2C_MEMBER(params, f32 *, 0x14) <= temp_f1) && (temp_f1 < M2C_MEMBER(params, f32 *, 0x18))) {
        self->rate = D_00536694;
    } else if (M2C_MEMBER(params, f32 *, 0x18) < temp_f1) {
        if (self->missed != 0) {
            self->rate = self->pose == 1 ? 1.0f : 1.4f;
            self->follows = 0;
        } else {
            self->follows = 1;
            self->rate = 1.1f;
        }
    }
    if ((self->unk10C0 == 0) && (M2C_MEMBER(params, f32 *, 0x18) <= temp_f1)) {
        self->unk10C0 = 1;
        sound_play(0x810);
        if (D_003B20A0.stage != 0x1E) {
            sound_play(0x1142);
        }
        player_set_push((s32) self, vec_scale(self->unkBE0.v, 1.1f), 0.92f);
        self->speed.f[0] = (f32) (self->speed.f[0] * 0.5f);
        self->speed.f[2] = (f32) (self->speed.f[2] * 0.5f);
    }
    timer = self->unkA60;
    if (timer != 0) {
        self->unkA60 = (s32) (timer - 1);
    }
}
