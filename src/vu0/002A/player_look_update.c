#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#include "player.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void pad_ignore(s32, s32);
s128 camera_eye(s32);
s128 camera_look(s32);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 shot_exists(s32);
s32 shots_end(s32);
void player_set_way(s32, s128, f32);
s32 func_002A32A8(void);
void player_look_scan(s32);
void player_check_jump(s32);
s128 player_set_stand(s32, s32);
s32 player_check_creep(s32);
s32 player_set_creep(s32, s32);
void player_creep_update(s32);
void player_use_gadget(s32);
void player_rccar_start(s32);
s32 player_vehicle_kind(void);
extern s64 D_003E01C0[];
extern s32 D_003E01C4[];
extern f32 D_00535940, D_00535944;

void player_look_update(Player *self) {
    s128 at;

    if (player_vehicle_kind() == 0) {
        return;
    }
    at = camera_eye(-1);
    player_set_way((s32) self, vec_normalize(vec_with_y(vec_sub(camera_look(-1), at), 0.0f)), 1.5707961f);
    if (self->air == 0xC) {
        self->jump_speed.f[1] -= self->gravity;
        if (self->jump_speed.f[1] < -6.9999996f) {
            self->jump_speed.f[1] = -6.9999996f;
        }
        self->speed.v = self->jump_speed.v;
    }
    self->speed.w[0] = 0;
    self->speed.w[2] = 0;
    player_check_jump((s32) self);
    player_use_gadget((s32) self);
    if (self->state == 7 || self->state == 8) {
        player_creep_update((s32) self);
    } else {
        player_check_creep((s32) self);
    }
    if (D_00535944 == 0.0f && camera_is_free() != 0) {
        if ((D_003E01C0[0] & ((s64) 0xF000 << 28)) || self->state == 9) {
            camera_look_around(0, (s32) self);
            if (self->air == 0 && (D_003E01C0[0] & 0xA02) == 2) {
                player_set_creep((s32) self, 0);
            } else if (self->motion == 0x12) {
                player_set_stand((s32) self, 2);
            }
            pad_ignore(0, 0x100);
        }
    }
    if (D_00535940 > 0.0f || D_00535944 > 0.0f || (M2C_FIELD(D_003E01C0, s32 *, 0) & 0xF6)) {
        self->unkFF4 = 0;
    }
    self->unkFF4++;
    if (self->unk43C <= (f32) self->unkFF4 && camera_is_free() != 0) {
        camera_look_around(0, (s32) self);
    }
    if (self->view == 6 && (D_003E01C4[0] & 4) && self->unkEC0 == 0) {
        if (shot_exists(6) != 0) {
            shots_end(6);
        }
        player_rccar_start((s32) self);
        return;
    }
    if (func_002A32A8() != 0) {
        player_look_scan((s32) self);
    }
}
