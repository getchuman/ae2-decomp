#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "player.h"

f32 float_cos(f32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
void mat_face(s32, s128);
f32 camera_set_roll(s32, f32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_pipo_carry_exit(s32);

extern s128 D_003DD380[];
extern s128 D_004D5330[];
extern s128 D_0051F100[];
extern f32 D_00535940;

void player_pipo_carry_update(Player *self) {
    VecUnion direction;
    f32 phase;
    s128 zero = 0;
    s32 remaining;

    self->lean.v = zero;
    self->air = 0;
    self->jump_speed.v = zero;
    self->unkFD0.f[1] = (f32) ((float_cos(self->unkFB0 - 0x1.921fb4p+0f) * 0x1.333332p-2f) + 0x1.47ae1p-5f);
    phase = self->unkFB0 + 0x1.98d36ep+2f;
    self->unkFB0 = (f32) float_mod(phase, 0x1.921fb4p+2f);
    self->unkFC0.v = vec_add_xyz(self->position.v, vec_set(self->direction.f[0] * -0x1.fffffep+1f, 0x1.999998p-1f, self->direction.f[2] * -0x1.fffffep+1f, 0.0f));
    if (D_00535940 > 0.0f) {
        mat_identity((void *)0x70003250);
        *(f32 *)0x70003278 = 0x1.999998p-3f;
        mat_face(0x70003290, self->direction.v);
        mat_mul((void *)0x70003250, (void *)0x70003290, (void *)0x70003250);
        mat_mul((void *)0x70003210, (void *)D_003DD380, (void *)0x70003250);
        direction.v = mat_apply((void *)0x70003250, M2C_MEMBER((void *)D_004D5330, VecUnion *, 0).v);
        {
            /* Matching devices: the compiler numbers these three differently. */
            register f32 factor __asm__("$f5") = 0x1.70a3d4p-4f;
            register f32 scale __asm__("$f6") = 0x1.fffffep-3f;
            register f32 dz __asm__("$f2");
            f32 dx;
            f32 vx;
            f32 vz;

            dx = direction.f[0] * scale;
            dz = direction.f[2] * scale;
            vx = self->direction.f[0] * factor;
            vz = self->direction.f[2] * factor;
            self->unkFD0.f[0] = vx - dx;
            self->unkFD0.f[2] = vz - dz;
            factor = 0x1.999998p-4f;
            self->rate = float_min(self->rate + factor, 2.0f);
        }
    } else {
        self->rate = ((self->rate - 1.0f) * 0x1.ccccccp-1f) + 1.0f;
    }

    camera_set_roll(-1, self->unkFD0.f[1] * 0x1.eb851ep-4f);
    if (((s32) (self->unkFAC + 0x14) % 30) == 0) {
        sound_set_volume(sound_play(0x1E3), 2.0f);
        if (random_unit() < 0.5f) {
            effect_make_turned(M2C_MEMBER((void *)D_0051F100, VecUnion *, 0).v, self->unkFC0.v, (s128) 0, 0x1.999998p-4f);
        }
    }
    remaining = self->unkFAC - 1;
    self->unkFAC = remaining;
    self->speed.v = self->unkFD0.v;
    if (remaining <= 0) {
        player_pipo_carry_exit((s32) self);
    }
}
